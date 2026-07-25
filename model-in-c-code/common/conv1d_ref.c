#include <stdint.h>
#include "quant.h"

static int32_t multiply_by_quantized_multiplier(
    int32_t x,
    int32_t multiplier,
    int32_t shift
) {
    int total_shift = 31 + shift;

    int64_t prod = (int64_t)x * (int64_t)multiplier;

    if (total_shift > 0) {
        int64_t rounding = 1LL << (total_shift - 1);

        if (prod >= 0)
            prod += rounding;
        else
            prod -= rounding;

        return (int32_t)(prod >> total_shift);
    } else {
        return (int32_t)(prod << (-total_shift));
    }
}

void conv1d_ref (
    const uint8_t *input,
    const int8_t *weight,
    const int32_t *bias,
    uint8_t *output,

    int in_ch,
    int out_ch,
    int in_len,
    int kernel,
    int stride,
    int padding,

    const int32_t *multiplier,
    const int32_t *shift,

    int32_t Zx,
    const int32_t *Zw,
    int32_t Zy
) {
    int out_len = (in_len + 2 * padding - kernel) / stride + 1;

    for (int oc = 0; oc < out_ch; oc++) {
        for (int ol = 0; ol < out_len; ol++) {

            int32_t acc = bias[oc];

            for (int ic = 0; ic < in_ch; ic++) {
                for (int k = 0; k < kernel; k++) {

                    int il = ol * stride + k - padding;

                    uint8_t xq;

                    if (il < 0 || il >= in_len) {
                        xq = (uint8_t)Zx;
                    } else {
                        xq = input[ic * in_len + il];
                    }

                    int32_t x_centered = (int32_t)xq - Zx;

                    /*
                     * PyTorch Conv1d weight layout:
                     * weight[oc][ic][k]
                     *
                     * Flattened row-major index:
                     * oc * in_ch * kernel + ic * kernel + k
                     */
                    int w_idx = oc * in_ch * kernel + ic * kernel + k;

                    int8_t wq = weight[w_idx];
                    int32_t w_centered = (int32_t)wq - Zw[oc];

                    acc += x_centered * w_centered;
                }
            }

            int32_t rq = multiply_by_quantized_multiplier(
                acc,
                multiplier[oc],
                shift[oc]
            );

            int32_t q = rq + Zy;

            if (q < 0) q = 0;
            if (q > 255) q = 255;

            output[oc * out_len + ol] = (uint8_t)q;
        }
    }
}