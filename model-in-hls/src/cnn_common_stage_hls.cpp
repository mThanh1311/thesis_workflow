#include <stdint.h>

#include "cnn_common_stage_hls.h"

#include "../include/cnn_dims.h"
#include "../include/cnn_modes.h"

#include "../include/cnn_weights.h"
#include "../include/cnn_qparams.h"

extern "C" {
#include "../layers/stem.h"
#include "../layers/resblock.h"
#include "../layers/downsample.h"
#include "../layers/resblock2.h"
}

#define MAX_ACT_SIZE RES2_SIZE

static void read_from_axi(
    volatile uint8_t *src,
    uint8_t *dst,
    int size
) {
READ_AXI_LOOP:
    for (int i = 0; i < size; i++) {
#pragma HLS LOOP_TRIPCOUNT min=320 max=5120
        dst[i] = src[i];
    }
}

static void write_to_axi(
    volatile uint8_t *dst,
    const uint8_t *src,
    int size
) {
WRITE_AXI_LOOP:
    for (int i = 0; i < size; i++) {
#pragma HLS LOOP_TRIPCOUNT min=5120 max=5120
        dst[i] = src[i];
    }
}

extern "C" void cnn_common_stage_hls(
    volatile uint8_t *input_r,
    volatile uint8_t *output_r,
    int stage_id
) {
#pragma HLS INTERFACE m_axi     port=input_r  offset=slave bundle=gmem depth=5120
#pragma HLS INTERFACE m_axi     port=output_r offset=slave bundle=gmem depth=5120

#pragma HLS INTERFACE s_axilite port=input_r  bundle=control
#pragma HLS INTERFACE s_axilite port=output_r bundle=control
#pragma HLS INTERFACE s_axilite port=stage_id bundle=control
#pragma HLS INTERFACE s_axilite port=return   bundle=control

    static uint8_t in_buf[MAX_ACT_SIZE];
    static uint8_t out_buf[MAX_ACT_SIZE];

    static uint8_t tmp1[MAX_ACT_SIZE];
    static uint8_t tmp2[MAX_ACT_SIZE];

    static uint8_t scratch1[MAX_ACT_SIZE];
    static uint8_t scratch2[MAX_ACT_SIZE];

    if (stage_id == CNN_STAGE_STEM) {
        read_from_axi(input_r, in_buf, CNN_INPUT_SIZE);

        stem_forward(
            in_buf,
            out_buf,

            stem_w,
            stem_b,
            stem_m,
            stem_s,
            stem_zw,

            STEM_ZX,
            STEM_ZY,
            STEM_RELU_ZY
        );

        write_to_axi(output_r, out_buf, STEM_SIZE);
    }
    else if (stage_id == CNN_STAGE_RES1) {
        read_from_axi(input_r, in_buf, RES1_SIZE);

        resblock_forward(
            in_buf,
            out_buf,

            scratch1,
            scratch2,

            res1_w1,
            res1_b1,
            res1_m1,
            res1_s1,
            res1_zw1,

            res1_w2,
            res1_b2,
            res1_m2,
            res1_s2,
            res1_zw2,

            RES1_CONV1_ZX,
            RES1_CONV1_ZY,
            RES1_RELU1_ZY,

            RES1_CONV2_ZX,
            RES1_CONV2_ZY,

            RES1_S_MAIN,
            RES1_S_SKIP,
            RES1_S_ADD,

            RES1_Z_MAIN,
            RES1_Z_SKIP,
            RES1_Z_ADD,

            RES1_RELU_ZY
        );

        write_to_axi(output_r, out_buf, RES1_SIZE);
    }
    else if (stage_id == CNN_STAGE_DOWN1) {
        read_from_axi(input_r, in_buf, RES1_SIZE);

        downsample_forward(
            in_buf,
            out_buf,

            down_w,
            down_b,
            down_m,
            down_s,
            down_zw,

            DOWN_ZX,
            DOWN_ZY,
            DOWN_RELU_ZY
        );

        write_to_axi(output_r, out_buf, DOWN1_SIZE);
    }
    else if (stage_id == CNN_STAGE_RES2) {
        read_from_axi(input_r, in_buf, DOWN1_SIZE);

        resblock2_forward(
            in_buf,
            out_buf,

            scratch1,
            scratch2,

            res2_w1,
            res2_b1,
            res2_m1,
            res2_s1,
            res2_zw1,

            res2_w2,
            res2_b2,
            res2_m2,
            res2_s2,
            res2_zw2,

            RES2_CONV1_ZX,
            RES2_CONV1_ZY,
            RES2_RELU1_ZY,

            RES2_CONV2_ZX,
            RES2_CONV2_ZY,

            RES2_S_MAIN,
            RES2_S_SKIP,
            RES2_S_ADD,

            RES2_Z_MAIN,
            RES2_Z_SKIP,
            RES2_Z_ADD,

            RES2_RELU_ZY
        );

        write_to_axi(output_r, out_buf, RES2_SIZE);
    }
    else if (stage_id == CNN_STAGE_FULL) {
        read_from_axi(input_r, in_buf, CNN_INPUT_SIZE);

        stem_forward(
            in_buf,
            tmp1,

            stem_w,
            stem_b,
            stem_m,
            stem_s,
            stem_zw,

            STEM_ZX,
            STEM_ZY,
            STEM_RELU_ZY
        );

        resblock_forward(
            tmp1,
            tmp2,

            scratch1,
            scratch2,

            res1_w1,
            res1_b1,
            res1_m1,
            res1_s1,
            res1_zw1,

            res1_w2,
            res1_b2,
            res1_m2,
            res1_s2,
            res1_zw2,

            RES1_CONV1_ZX,
            RES1_CONV1_ZY,
            RES1_RELU1_ZY,

            RES1_CONV2_ZX,
            RES1_CONV2_ZY,

            RES1_S_MAIN,
            RES1_S_SKIP,
            RES1_S_ADD,

            RES1_Z_MAIN,
            RES1_Z_SKIP,
            RES1_Z_ADD,

            RES1_RELU_ZY
        );

        downsample_forward(
            tmp2,
            tmp1,

            down_w,
            down_b,
            down_m,
            down_s,
            down_zw,

            DOWN_ZX,
            DOWN_ZY,
            DOWN_RELU_ZY
        );

        resblock2_forward(
            tmp1,
            out_buf,

            scratch1,
            scratch2,

            res2_w1,
            res2_b1,
            res2_m1,
            res2_s1,
            res2_zw1,

            res2_w2,
            res2_b2,
            res2_m2,
            res2_s2,
            res2_zw2,

            RES2_CONV1_ZX,
            RES2_CONV1_ZY,
            RES2_RELU1_ZY,

            RES2_CONV2_ZX,
            RES2_CONV2_ZY,

            RES2_S_MAIN,
            RES2_S_SKIP,
            RES2_S_ADD,

            RES2_Z_MAIN,
            RES2_Z_SKIP,
            RES2_Z_ADD,

            RES2_RELU_ZY
        );

        write_to_axi(output_r, out_buf, RES2_SIZE);
    }
}
