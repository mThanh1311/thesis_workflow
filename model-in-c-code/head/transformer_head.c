#include "transformer_head.h"
#include "transformer_weights.h"

#include <math.h>
#include <float.h>
#include <stdint.h>

/*
 * Model constants:
 * Res2 layout from CNN/HLS:
 *   flat index = channel * 80 + time
 *
 * Transformer expects:
 *   x[time][channel] = [80][64]
 */

#ifndef SEQ_LEN
#define SEQ_LEN 80
#endif

#ifndef D_MODEL
#define D_MODEL 64
#endif

#ifndef NHEAD
#define NHEAD 2
#endif

#ifndef HEAD_DIM
#define HEAD_DIM 32
#endif

#ifndef D_FF
#define D_FF 64
#endif

#ifndef NUM_CLASSES
#define NUM_CLASSES 5
#endif

#define RES2_SCALE      0.4885095953941345f
#define RES2_ZERO_POINT 71.0f
#define LAYER_NORM_EPS  1.0e-5f

/*
 * Static buffers.
 * This is fine for PC local test.
 * Later, for MicroBlaze, we may need to optimize/reuse buffers.
 */

static float x_in[SEQ_LEN][D_MODEL];

static float q_buf[NHEAD][SEQ_LEN][HEAD_DIM];
static float k_buf[NHEAD][SEQ_LEN][HEAD_DIM];
static float v_buf[NHEAD][SEQ_LEN][HEAD_DIM];

static float attn_concat[SEQ_LEN][D_MODEL];
static float attn_proj[SEQ_LEN][D_MODEL];

static float x_norm1[SEQ_LEN][D_MODEL];
static float ff1[SEQ_LEN][D_FF];
static float ff2[SEQ_LEN][D_MODEL];
static float x_norm2[SEQ_LEN][D_MODEL];

static float pooled[D_MODEL];

static float scores[SEQ_LEN];
static float probs[SEQ_LEN];

/* ============================================================
 * Utility
 * ============================================================ */

static float relu_f32(float x)
{
    return x > 0.0f ? x : 0.0f;
}

static int argmax_f32(const float *x, int n)
{
    int best = 0;
    float best_val = x[0];

    for (int i = 1; i < n; i++) {
        if (x[i] > best_val) {
            best_val = x[i];
            best = i;
        }
    }

    return best;
}

static void softmax_inplace(float *x, int n)
{
    float max_v = x[0];

    for (int i = 1; i < n; i++) {
        if (x[i] > max_v) {
            max_v = x[i];
        }
    }

    float sum = 0.0f;

    for (int i = 0; i < n; i++) {
        x[i] = expf(x[i] - max_v);
        sum += x[i];
    }

    if (sum <= 0.0f || !isfinite(sum)) {
        float uniform = 1.0f / (float)n;
        for (int i = 0; i < n; i++) {
            x[i] = uniform;
        }
        return;
    }

    float inv_sum = 1.0f / sum;

    for (int i = 0; i < n; i++) {
        x[i] *= inv_sum;
    }
}

static void layer_norm_64(
    const float in[D_MODEL],
    const float gamma[D_MODEL],
    const float beta[D_MODEL],
    float out[D_MODEL]
) {
    float mean = 0.0f;

    for (int i = 0; i < D_MODEL; i++) {
        mean += in[i];
    }

    mean /= (float)D_MODEL;

    float var = 0.0f;

    for (int i = 0; i < D_MODEL; i++) {
        float d = in[i] - mean;
        var += d * d;
    }

    var /= (float)D_MODEL;

    float inv_std = 1.0f / sqrtf(var + LAYER_NORM_EPS);

    for (int i = 0; i < D_MODEL; i++) {
        out[i] = (in[i] - mean) * inv_std * gamma[i] + beta[i];
    }
}

/* ============================================================
 * Step 1: Res2 uint8 -> FP32 sequence [80][64]
 * ============================================================ */

static void dequant_res2_to_seq(
    const uint8_t res2_u8[HEAD_RES2_SIZE],
    float out[SEQ_LEN][D_MODEL]
) {
    for (int t = 0; t < SEQ_LEN; t++) {
        for (int c = 0; c < D_MODEL; c++) {
            int idx = c * SEQ_LEN + t;
            float q = (float)res2_u8[idx];
            out[t][c] = (q - RES2_ZERO_POINT) * RES2_SCALE;
        }
    }
}

/* ============================================================
 * Step 2: QKV projection
 *
 * PyTorch MultiheadAttention in_proj_weight shape:
 *   [3 * D_MODEL, D_MODEL]
 *
 * Order:
 *   Q: rows 0..63
 *   K: rows 64..127
 *   V: rows 128..191
 * ============================================================ */

static void compute_qkv(const float x[SEQ_LEN][D_MODEL])
{
    for (int t = 0; t < SEQ_LEN; t++) {
        for (int row = 0; row < 3 * D_MODEL; row++) {
            float acc = attn_in_proj_bias[row];

            for (int d = 0; d < D_MODEL; d++) {
                acc += x[t][d] * attn_in_proj_weight[row * D_MODEL + d];
            }

            int part = row / D_MODEL;
            int local_d = row % D_MODEL;

            int h = local_d / HEAD_DIM;
            int hd = local_d % HEAD_DIM;

            if (part == 0) {
                q_buf[h][t][hd] = acc;
            } else if (part == 1) {
                k_buf[h][t][hd] = acc;
            } else {
                v_buf[h][t][hd] = acc;
            }
        }
    }
}

/* ============================================================
 * Step 3: Multi-head self-attention
 * ============================================================ */

static void compute_self_attention()
{
    const float scale = 1.0f / sqrtf((float)HEAD_DIM);

    for (int h = 0; h < NHEAD; h++) {
        for (int tq = 0; tq < SEQ_LEN; tq++) {

            for (int tk = 0; tk < SEQ_LEN; tk++) {
                float dot = 0.0f;

                for (int d = 0; d < HEAD_DIM; d++) {
                    dot += q_buf[h][tq][d] * k_buf[h][tk][d];
                }

                scores[tk] = dot * scale;
            }

            softmax_inplace(scores, SEQ_LEN);

            for (int d = 0; d < HEAD_DIM; d++) {
                float acc = 0.0f;

                for (int tk = 0; tk < SEQ_LEN; tk++) {
                    acc += scores[tk] * v_buf[h][tk][d];
                }

                attn_concat[tq][h * HEAD_DIM + d] = acc;
            }
        }
    }
}

/* ============================================================
 * Step 4: Attention output projection
 * ============================================================ */

static void compute_attention_output_projection()
{
    for (int t = 0; t < SEQ_LEN; t++) {
        for (int od = 0; od < D_MODEL; od++) {
            float acc = attn_out_proj_bias[od];

            for (int id = 0; id < D_MODEL; id++) {
                acc += attn_concat[t][id] *
                       attn_out_proj_weight[od * D_MODEL + id];
            }

            attn_proj[t][od] = acc;
        }
    }
}

/* ============================================================
 * Step 5: Residual + Norm1
 *
 * PyTorch TransformerEncoderLayer default:
 *   norm_first = False
 *
 * So:
 *   x = norm1(x + self_attn(x))
 * ============================================================ */

static void compute_residual_norm1()
{
    float tmp[D_MODEL];

    for (int t = 0; t < SEQ_LEN; t++) {
        for (int d = 0; d < D_MODEL; d++) {
            tmp[d] = x_in[t][d] + attn_proj[t][d];
        }

        layer_norm_64(
            tmp,
            norm1_weight,
            norm1_bias,
            x_norm1[t]
        );
    }
}

/* ============================================================
 * Step 6: Feed-forward network
 *
 * linear1 -> ReLU -> linear2
 * ============================================================ */

static void compute_feed_forward()
{
    for (int t = 0; t < SEQ_LEN; t++) {

        for (int od = 0; od < D_FF; od++) {
            float acc = linear1_bias[od];

            for (int id = 0; id < D_MODEL; id++) {
                acc += x_norm1[t][id] *
                       linear1_weight[od * D_MODEL + id];
            }

            ff1[t][od] = relu_f32(acc);
        }

        for (int od = 0; od < D_MODEL; od++) {
            float acc = linear2_bias[od];

            for (int id = 0; id < D_FF; id++) {
                acc += ff1[t][id] *
                       linear2_weight[od * D_FF + id];
            }

            ff2[t][od] = acc;
        }
    }
}

/* ============================================================
 * Step 7: Residual + Norm2
 *
 *   x = norm2(x + feed_forward(x))
 * ============================================================ */

static void compute_residual_norm2()
{
    float tmp[D_MODEL];

    for (int t = 0; t < SEQ_LEN; t++) {
        for (int d = 0; d < D_MODEL; d++) {
            tmp[d] = x_norm1[t][d] + ff2[t][d];
        }

        layer_norm_64(
            tmp,
            norm2_weight,
            norm2_bias,
            x_norm2[t]
        );
    }
}

/* ============================================================
 * Step 8: Mean pooling
 * ============================================================ */

static void compute_mean_pool()
{
    for (int d = 0; d < D_MODEL; d++) {
        float acc = 0.0f;

        for (int t = 0; t < SEQ_LEN; t++) {
            acc += x_norm2[t][d];
        }

        pooled[d] = acc / (float)SEQ_LEN;
    }
}

/* ============================================================
 * Step 9: Classifier
 *
 * Version 1:
 *   Use dequantized FC weight as FP32 linear layer.
 *
 * This may not be bit-exact to PyTorch quantized Linear,
 * but should be good enough for first local C-head validation.
 * If logits differ too much, we will implement quantized FC exactly.
 * ============================================================ */

static void compute_fc_logits(float logits[NUM_CLASSES])
{
    for (int cls = 0; cls < NUM_CLASSES; cls++) {
        float acc = fc_bias[cls];

        for (int d = 0; d < D_MODEL; d++) {
            acc += pooled[d] * fc_weight[cls * D_MODEL + d];
        }

        logits[cls] = acc;
    }
}

/* ============================================================
 * Public API
 * ============================================================ */

void transformer_head_from_res2_u8(
    const uint8_t res2_u8[HEAD_RES2_SIZE],
    float logits[HEAD_NUM_CLASSES],
    int *pred
) {
    dequant_res2_to_seq(res2_u8, x_in);

    compute_qkv(x_in);
    compute_self_attention();
    compute_attention_output_projection();
    compute_residual_norm1();

    compute_feed_forward();
    compute_residual_norm2();

    compute_mean_pool();
    compute_fc_logits(logits);

    if (pred != 0) {
        *pred = argmax_f32(logits, NUM_CLASSES);
    }
}