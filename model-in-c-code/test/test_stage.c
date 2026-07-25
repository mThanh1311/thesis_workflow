#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

#include "load_txt.h"
#include "cnn_stage.h"
#include "cnn_dims.h"
#include "cnn_modes.h"

#define SAMPLE_INDEX 0

#define TEST_INPUT_PATH  "testdata/boundary_res2_txt/test_inputs_uint8.txt"
#define GOLDEN_RES2_PATH "testdata/boundary_res2_txt/python_cnn_output_after_res2_uint8.txt"

#define STEM_W_SIZE  (32 * 1  * 5)
#define RES1_W_SIZE  (32 * 32 * 3)
#define DOWN_W_SIZE  (64 * 32 * 3)
#define RES2_W_SIZE  (64 * 64 * 3)

static int8_t stem_w[STEM_W_SIZE];
static int32_t stem_b[32], stem_m[32], stem_s[32], stem_zw[32];

static int8_t res1_w1[RES1_W_SIZE], res1_w2[RES1_W_SIZE];
static int32_t res1_b1[32], res1_m1[32], res1_s1[32], res1_zw1[32];
static int32_t res1_b2[32], res1_m2[32], res1_s2[32], res1_zw2[32];

static int8_t down_w[DOWN_W_SIZE];
static int32_t down_b[64], down_m[64], down_s[64], down_zw[64];

static int8_t res2_w1[RES2_W_SIZE], res2_w2[RES2_W_SIZE];
static int32_t res2_b1[64], res2_m1[64], res2_s1[64], res2_zw1[64];
static int32_t res2_b2[64], res2_m2[64], res2_s2[64], res2_zw2[64];

static uint8_t input[CNN_INPUT_SIZE];
static uint8_t stem_out[STEM_SIZE];
static uint8_t res1_out[RES1_SIZE];
static uint8_t down1_out[DOWN1_SIZE];
static uint8_t res2_out[RES2_SIZE];
static uint8_t full_out[RES2_SIZE];
static uint8_t golden_res2[RES2_SIZE];

static int file_exists(const char *path) {
    FILE *f = fopen(path, "r");
    if (!f) return 0;
    fclose(f);
    return 1;
}

static int load_uint8_txt_sample(
    const char *filename,
    uint8_t *buffer,
    int sample_index,
    int sample_size
) {
    FILE *fp = fopen(filename, "r");
    if (!fp) {
        printf("ERROR: Cannot open file: %s\n", filename);
        return -1;
    }

    long long skip_values = (long long)sample_index * sample_size;
    int temp;

    for (long long i = 0; i < skip_values; i++) {
        if (fscanf(fp, "%d", &temp) != 1) {
            printf("ERROR: Failed while skipping value %lld in %s\n", i, filename);
            fclose(fp);
            return -1;
        }
    }

    for (int i = 0; i < sample_size; i++) {
        if (fscanf(fp, "%d", &temp) != 1) {
            printf("ERROR: Failed to read sample value %d from %s\n", i, filename);
            fclose(fp);
            return -1;
        }

        if (temp < 0) temp = 0;
        if (temp > 255) temp = 255;

        buffer[i] = (uint8_t)temp;
    }

    fclose(fp);
    return 0;
}

static void dump_u8_to_txt(const char *path, const uint8_t *data, int size) {
    FILE *f = fopen(path, "w");
    if (!f) {
        printf("WARN: Cannot write output file: %s\n", path);
        return;
    }

    for (int i = 0; i < size; i++) {
        fprintf(f, "%u\n", (unsigned)data[i]);
    }

    fclose(f);
}

static int compare_u8(
    const char *title,
    const uint8_t *a,
    const uint8_t *b,
    int size,
    int tolerance
) {
    int max_diff = 0;
    int max_idx = -1;
    int mismatches = 0;
    long long sum_abs = 0;

    for (int i = 0; i < size; i++) {
        int diff = abs((int)a[i] - (int)b[i]);

        if (diff > max_diff) {
            max_diff = diff;
            max_idx = i;
        }

        if (diff != 0) mismatches++;
        sum_abs += diff;
    }

    printf("\n[%s]\n", title);
    printf("size       = %d\n", size);
    printf("max_diff   = %d\n", max_diff);
    printf("mean_abs   = %.6f\n", (double)sum_abs / (double)size);
    printf("mismatches = %d / %d\n", mismatches, size);

    if (max_idx >= 0) {
        printf("max_idx    = %d, a=%u, b=%u\n", max_idx, a[max_idx], b[max_idx]);
    }

    printf("status     = %s\n", (max_diff <= tolerance) ? "PASS" : "FAIL");

    return (max_diff <= tolerance) ? 0 : 1;
}

static void load_cnn_params(CnnParams *p) {
    memset(p, 0, sizeof(*p));

    // ===== STEM =====
    load_int8 ("data/stem.0_weight_int8.txt", stem_w, STEM_W_SIZE);
    load_int32("data/stem.0_bias_int32.txt", stem_b, 32);
    load_int32("data/stem.0_multiplier.txt", stem_m, 32);
    load_int32("data/stem.0_shift.txt", stem_s, 32);
    load_int32("data/stem.0_weight_zp.txt", stem_zw, 32);

    load_int32("data/l0_stem_conv_Zx.txt", &p->stem_Zx, 1);
    load_int32("data/l0_stem_conv_Zy.txt", &p->stem_Zy, 1);
    load_int32("data/l0b_stem_relu_Zy.txt", &p->stem_relu_Zy, 1);

    p->stem_w = stem_w;
    p->stem_b = stem_b;
    p->stem_m = stem_m;
    p->stem_s = stem_s;
    p->stem_zw = stem_zw;

    // ===== RES1 =====
    load_int8 ("data/res1.block.0_weight_int8.txt", res1_w1, RES1_W_SIZE);
    load_int32("data/res1.block.0_bias_int32.txt", res1_b1, 32);
    load_int32("data/res1.block.0_multiplier.txt", res1_m1, 32);
    load_int32("data/res1.block.0_shift.txt", res1_s1, 32);
    load_int32("data/res1.block.0_weight_zp.txt", res1_zw1, 32);

    load_int8 ("data/res1.block.2_weight_int8.txt", res1_w2, RES1_W_SIZE);
    load_int32("data/res1.block.2_bias_int32.txt", res1_b2, 32);
    load_int32("data/res1.block.2_multiplier.txt", res1_m2, 32);
    load_int32("data/res1.block.2_shift.txt", res1_s2, 32);
    load_int32("data/res1.block.2_weight_zp.txt", res1_zw2, 32);

    load_int32("data/l1_res1_conv1_Zx.txt", &p->res1_conv1_Zx, 1);
    load_int32("data/l1_res1_conv1_Zy.txt", &p->res1_conv1_Zy, 1);
    load_int32("data/l1b_res1_relu1_Zy.txt", &p->res1_relu1_Zy, 1);
    load_int32("data/l2_res1_conv2_Zx.txt", &p->res1_conv2_Zx, 1);
    load_int32("data/l2_res1_conv2_Zy.txt", &p->res1_conv2_Zy, 1);

    load_float("data/l2_res1_conv2_Sy.txt", &p->res1_S_main, 1);
    load_float("data/l1_res1_conv1_Sx.txt", &p->res1_S_skip, 1);
    load_float("data/l3b_res1_relu_out_Sx.txt", &p->res1_S_add, 1);

    load_int32("data/l2_res1_conv2_Zy.txt", &p->res1_Z_main, 1);
    load_int32("data/l1_res1_conv1_Zx.txt", &p->res1_Z_skip, 1);
    load_int32("data/l3b_res1_relu_out_Zx.txt", &p->res1_Z_add, 1);
    load_int32("data/l3b_res1_relu_out_Zy.txt", &p->res1_relu_Zy, 1);

    p->res1_w1 = res1_w1;
    p->res1_b1 = res1_b1;
    p->res1_m1 = res1_m1;
    p->res1_s1 = res1_s1;
    p->res1_zw1 = res1_zw1;

    p->res1_w2 = res1_w2;
    p->res1_b2 = res1_b2;
    p->res1_m2 = res1_m2;
    p->res1_s2 = res1_s2;
    p->res1_zw2 = res1_zw2;

    // ===== DOWN1 =====
    load_int8 ("data/down1.0_weight_int8.txt", down_w, DOWN_W_SIZE);
    load_int32("data/down1.0_bias_int32.txt", down_b, 64);
    load_int32("data/down1.0_multiplier.txt", down_m, 64);
    load_int32("data/down1.0_shift.txt", down_s, 64);
    load_int32("data/down1.0_weight_zp.txt", down_zw, 64);

    load_int32("data/l4_down1_conv_Zx.txt", &p->down_Zx, 1);
    load_int32("data/l4_down1_conv_Zy.txt", &p->down_Zy, 1);
    load_int32("data/l4b_down1_relu_Zy.txt", &p->down_relu_Zy, 1);

    p->down_w = down_w;
    p->down_b = down_b;
    p->down_m = down_m;
    p->down_s = down_s;
    p->down_zw = down_zw;

    // ===== RES2 =====
    load_int8 ("data/res2.block.0_weight_int8.txt", res2_w1, RES2_W_SIZE);
    load_int32("data/res2.block.0_bias_int32.txt", res2_b1, 64);
    load_int32("data/res2.block.0_multiplier.txt", res2_m1, 64);
    load_int32("data/res2.block.0_shift.txt", res2_s1, 64);
    load_int32("data/res2.block.0_weight_zp.txt", res2_zw1, 64);

    load_int8 ("data/res2.block.2_weight_int8.txt", res2_w2, RES2_W_SIZE);
    load_int32("data/res2.block.2_bias_int32.txt", res2_b2, 64);
    load_int32("data/res2.block.2_multiplier.txt", res2_m2, 64);
    load_int32("data/res2.block.2_shift.txt", res2_s2, 64);
    load_int32("data/res2.block.2_weight_zp.txt", res2_zw2, 64);

    load_int32("data/l5_res2_conv1_Zx.txt", &p->res2_conv1_Zx, 1);
    load_int32("data/l5_res2_conv1_Zy.txt", &p->res2_conv1_Zy, 1);
    load_int32("data/l5b_res2_relu1_Zy.txt", &p->res2_relu1_Zy, 1);
    load_int32("data/l6_res2_conv2_Zx.txt", &p->res2_conv2_Zx, 1);
    load_int32("data/l6_res2_conv2_Zy.txt", &p->res2_conv2_Zy, 1);

    load_float("data/l6_res2_conv2_Sy.txt", &p->res2_S_main, 1);
    load_float("data/l5_res2_conv1_Sx.txt", &p->res2_S_skip, 1);
    load_float("data/l7b_res2_relu_out_Sx.txt", &p->res2_S_add, 1);

    load_int32("data/l6_res2_conv2_Zy.txt", &p->res2_Z_main, 1);
    load_int32("data/l5_res2_conv1_Zx.txt", &p->res2_Z_skip, 1);
    load_int32("data/l7b_res2_relu_out_Zx.txt", &p->res2_Z_add, 1);
    load_int32("data/l7b_res2_relu_out_Zy.txt", &p->res2_relu_Zy, 1);

    p->res2_w1 = res2_w1;
    p->res2_b1 = res2_b1;
    p->res2_m1 = res2_m1;
    p->res2_s1 = res2_s1;
    p->res2_zw1 = res2_zw1;

    p->res2_w2 = res2_w2;
    p->res2_b2 = res2_b2;
    p->res2_m2 = res2_m2;
    p->res2_s2 = res2_s2;
    p->res2_zw2 = res2_zw2;
}

static int maybe_compare_stage(
    const char *stage_name,
    const char *golden_path,
    const uint8_t *out,
    int size
) {
    if (!file_exists(golden_path)) {
        printf("[%s] golden not found, skip: %s\n", stage_name, golden_path);
        return 0;
    }

    uint8_t *golden = (uint8_t *)malloc((size_t)size * sizeof(uint8_t));
    if (!golden) {
        printf("ERROR: malloc failed for %s golden\n", stage_name);
        return 1;
    }

    load_uint8(golden_path, golden, size);
    int status = compare_u8(stage_name, out, golden, size, 0);

    free(golden);
    return status;
}

int main(int argc, char **argv) {
    int sample_index = SAMPLE_INDEX;
    int final_tol = 30;

    if (argc > 1) sample_index = atoi(argv[1]);
    if (argc > 2) final_tol = atoi(argv[2]);

    printf("=== Stage-wise CNN C-model test ===\n");
    printf("sample_index = %d\n", sample_index);

    CnnParams params;
    load_cnn_params(&params);

    if (load_uint8_txt_sample(TEST_INPUT_PATH, input, sample_index, CNN_INPUT_SIZE) != 0) {
        return 1;
    }

    if (load_uint8_txt_sample(GOLDEN_RES2_PATH, golden_res2, sample_index, RES2_SIZE) != 0) {
        return 1;
    }

    if (cnn_forward_stage(CNN_STAGE_STEM, input, stem_out, &params) != 0) return 1;
    dump_u8_to_txt("output/stage/sample0_stem_uint8.txt", stem_out, STEM_SIZE);
    printf("STEM done\n");

    if (cnn_forward_stage(CNN_STAGE_RES1, stem_out, res1_out, &params) != 0) return 1;
    dump_u8_to_txt("output/stage/sample0_res1_uint8.txt", res1_out, RES1_SIZE);
    printf("RES1 done\n");

    if (cnn_forward_stage(CNN_STAGE_DOWN1, res1_out, down1_out, &params) != 0) return 1;
    dump_u8_to_txt("output/stage/sample0_down1_uint8.txt", down1_out, DOWN1_SIZE);
    printf("DOWN1 done\n");

    if (cnn_forward_stage(CNN_STAGE_RES2, down1_out, res2_out, &params) != 0) return 1;
    dump_u8_to_txt("output/stage/sample0_res2_uint8.txt", res2_out, RES2_SIZE);
    printf("RES2 done\n");

    if (cnn_forward_stage(CNN_STAGE_FULL, input, full_out, &params) != 0) return 1;
    dump_u8_to_txt("output/stage/sample0_full_res2_uint8.txt", full_out, RES2_SIZE);
    printf("FULL done\n");

    int failed = 0;

    failed += maybe_compare_stage(
        "STEM vs stage golden",
        "testdata/stage_golden/sample0_stem_uint8.txt",
        stem_out,
        STEM_SIZE
    );

    failed += maybe_compare_stage(
        "RES1 vs stage golden",
        "testdata/stage_golden/sample0_res1_uint8.txt",
        res1_out,
        RES1_SIZE
    );

    failed += maybe_compare_stage(
        "DOWN1 vs stage golden",
        "testdata/stage_golden/sample0_down1_uint8.txt",
        down1_out,
        DOWN1_SIZE
    );

    failed += maybe_compare_stage(
        "RES2 vs stage golden",
        "testdata/stage_golden/sample0_res2_uint8.txt",
        res2_out,
        RES2_SIZE
    );

    failed += compare_u8(
        "stage sequence RES2 vs full mode RES2",
        res2_out,
        full_out,
        RES2_SIZE,
        0
    );

    failed += compare_u8(
        "stage sequence RES2 vs Python boundary RES2",
        res2_out,
        golden_res2,
        RES2_SIZE,
        final_tol
    );

    printf("\n=== SUMMARY ===\n");
    printf("failed_checks = %d\n", failed);
    printf("STAGE_TEST_STATUS %s\n", failed == 0 ? "PASS" : "FAIL");

    return failed == 0 ? 0 : 1;
}