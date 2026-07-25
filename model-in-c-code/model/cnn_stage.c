#include <stdint.h>
#include <stddef.h>

#include "cnn_stage.h"
#include "cnn_modes.h"
#include "cnn_dims.h"

#include "stem.h"
#include "resblock.h"
#include "downsample.h"
#include "resblock2.h"

int cnn_forward_stage(
    int stage,
    const uint8_t *input,
    uint8_t *output,
    const CnnParams *p
) {
    if (input == NULL || output == NULL || p == NULL) {
        return -1;
    }

    static uint8_t res1_buf1[RES1_SIZE];
    static uint8_t res1_buf2[RES1_SIZE];

    static uint8_t res2_buf1[RES2_SIZE];
    static uint8_t res2_buf2[RES2_SIZE];

    static uint8_t stem_tmp[STEM_SIZE];
    static uint8_t res1_tmp[RES1_SIZE];
    static uint8_t down1_tmp[DOWN1_SIZE];

    switch (stage) {
    case CNN_STAGE_STEM:
        stem_forward(
            input,
            output,

            p->stem_w,
            p->stem_b,
            p->stem_m,
            p->stem_s,
            p->stem_zw,

            p->stem_Zx,
            p->stem_Zy,
            p->stem_relu_Zy
        );
        return 0;

    case CNN_STAGE_RES1:
        resblock_forward(
            input,
            output,

            res1_buf1,
            res1_buf2,

            p->res1_w1,
            p->res1_b1,
            p->res1_m1,
            p->res1_s1,
            p->res1_zw1,

            p->res1_w2,
            p->res1_b2,
            p->res1_m2,
            p->res1_s2,
            p->res1_zw2,

            p->res1_conv1_Zx,
            p->res1_conv1_Zy,
            p->res1_relu1_Zy,

            p->res1_conv2_Zx,
            p->res1_conv2_Zy,

            p->res1_S_main,
            p->res1_S_skip,
            p->res1_S_add,

            p->res1_Z_main,
            p->res1_Z_skip,
            p->res1_Z_add,

            p->res1_relu_Zy
        );
        return 0;

    case CNN_STAGE_DOWN1:
        downsample_forward(
            input,
            output,

            p->down_w,
            p->down_b,
            p->down_m,
            p->down_s,
            p->down_zw,

            p->down_Zx,
            p->down_Zy,
            p->down_relu_Zy
        );
        return 0;

    case CNN_STAGE_RES2:
        resblock2_forward(
            input,
            output,

            res2_buf1,
            res2_buf2,

            p->res2_w1,
            p->res2_b1,
            p->res2_m1,
            p->res2_s1,
            p->res2_zw1,

            p->res2_w2,
            p->res2_b2,
            p->res2_m2,
            p->res2_s2,
            p->res2_zw2,

            p->res2_conv1_Zx,
            p->res2_conv1_Zy,
            p->res2_relu1_Zy,

            p->res2_conv2_Zx,
            p->res2_conv2_Zy,

            p->res2_S_main,
            p->res2_S_skip,
            p->res2_S_add,

            p->res2_Z_main,
            p->res2_Z_skip,
            p->res2_Z_add,

            p->res2_relu_Zy
        );
        return 0;

    case CNN_STAGE_FULL:
        stem_forward(
            input,
            stem_tmp,

            p->stem_w,
            p->stem_b,
            p->stem_m,
            p->stem_s,
            p->stem_zw,

            p->stem_Zx,
            p->stem_Zy,
            p->stem_relu_Zy
        );

        resblock_forward(
            stem_tmp,
            res1_tmp,

            res1_buf1,
            res1_buf2,

            p->res1_w1,
            p->res1_b1,
            p->res1_m1,
            p->res1_s1,
            p->res1_zw1,

            p->res1_w2,
            p->res1_b2,
            p->res1_m2,
            p->res1_s2,
            p->res1_zw2,

            p->res1_conv1_Zx,
            p->res1_conv1_Zy,
            p->res1_relu1_Zy,

            p->res1_conv2_Zx,
            p->res1_conv2_Zy,

            p->res1_S_main,
            p->res1_S_skip,
            p->res1_S_add,

            p->res1_Z_main,
            p->res1_Z_skip,
            p->res1_Z_add,

            p->res1_relu_Zy
        );

        downsample_forward(
            res1_tmp,
            down1_tmp,

            p->down_w,
            p->down_b,
            p->down_m,
            p->down_s,
            p->down_zw,

            p->down_Zx,
            p->down_Zy,
            p->down_relu_Zy
        );

        resblock2_forward(
            down1_tmp,
            output,

            res2_buf1,
            res2_buf2,

            p->res2_w1,
            p->res2_b1,
            p->res2_m1,
            p->res2_s1,
            p->res2_zw1,

            p->res2_w2,
            p->res2_b2,
            p->res2_m2,
            p->res2_s2,
            p->res2_zw2,

            p->res2_conv1_Zx,
            p->res2_conv1_Zy,
            p->res2_relu1_Zy,

            p->res2_conv2_Zx,
            p->res2_conv2_Zy,

            p->res2_S_main,
            p->res2_S_skip,
            p->res2_S_add,

            p->res2_Z_main,
            p->res2_Z_skip,
            p->res2_Z_add,

            p->res2_relu_Zy
        );
        return 0;

    default:
        return -2;
    }
}