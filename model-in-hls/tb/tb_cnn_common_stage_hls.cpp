#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

#include "../src/cnn_common_stage_hls.h"
#include "../include/cnn_dims.h"
#include "../include/cnn_modes.h"

#define SAMPLE_INDEX 0
#define FINAL_TOLERANCE 4

#define MAX_ACT_SIZE RES2_SIZE

#define INPUT_FILE        "tb_data/test_inputs_uint8.txt"
#define PYTHON_RES2_FILE  "tb_data/python_cnn_output_after_res2_uint8.txt"

#define GOLDEN_STEM_FILE  "tb_data/stage_golden/sample0_stem_uint8.txt"
#define GOLDEN_RES1_FILE  "tb_data/stage_golden/sample0_res1_uint8.txt"
#define GOLDEN_DOWN1_FILE "tb_data/stage_golden/sample0_down1_uint8.txt"
#define GOLDEN_RES2_FILE  "tb_data/stage_golden/sample0_res2_uint8.txt"

static uint8_t input_buf[MAX_ACT_SIZE];
static uint8_t buf_a[MAX_ACT_SIZE];
static uint8_t buf_b[MAX_ACT_SIZE];
static uint8_t full_out[MAX_ACT_SIZE];

static uint8_t golden_stem[STEM_SIZE];
static uint8_t golden_res1[RES1_SIZE];
static uint8_t golden_down1[DOWN1_SIZE];
static uint8_t golden_res2[RES2_SIZE];
static uint8_t python_res2[RES2_SIZE];

static FILE *open_read_with_search(const char *rel_path, char *used_path, int used_path_size) {
    const char *prefixes[] = {
        "",
        ".",
        "..",
        "../..",
        "../../..",
        "../../../..",
        "../../../../..",
        "../../../../../..",
        "../../../../../../..",
        "../../../../../../../..",
        "../../../../../../../../..",

        // Absolute project root fallback for Vitis HLS C/RTL co-simulation
        "D:/Thesis/workspaces/model-in-hls"
    };

    const int n_prefixes = (int)(sizeof(prefixes) / sizeof(prefixes[0]));

    for (int i = 0; i < n_prefixes; i++) {
        if (prefixes[i][0] == '\0') {
            snprintf(used_path, used_path_size, "%s", rel_path);
        } else {
            snprintf(used_path, used_path_size, "%s/%s", prefixes[i], rel_path);
        }

        FILE *f = fopen(used_path, "r");
        if (f != NULL) {
            return f;
        }
    }

    return NULL;
}

static int load_uint8_file(const char *rel_path, uint8_t *buffer, int size) {
    char used_path[512];
    FILE *fp = open_read_with_search(rel_path, used_path, sizeof(used_path));

    if (!fp) {
        printf("ERROR: Cannot open file: %s\n", rel_path);
        return -1;
    }

    printf("Loaded path: %s\n", used_path);

    for (int i = 0; i < size; i++) {
        int temp;
        if (fscanf(fp, "%d", &temp) != 1) {
            printf("ERROR: Failed to read value %d from %s\n", i, used_path);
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

static int load_uint8_sample_file(
    const char *rel_path,
    uint8_t *buffer,
    int sample_index,
    int sample_size
) {
    char used_path[512];
    FILE *fp = open_read_with_search(rel_path, used_path, sizeof(used_path));

    if (!fp) {
        printf("ERROR: Cannot open file: %s\n", rel_path);
        return -1;
    }

    printf("Loaded path: %s\n", used_path);

    long long skip_values = (long long)sample_index * sample_size;
    int temp;

    for (long long i = 0; i < skip_values; i++) {
        if (fscanf(fp, "%d", &temp) != 1) {
            printf("ERROR: Failed while skipping value %lld from %s\n", i, used_path);
            fclose(fp);
            return -1;
        }
    }

    for (int i = 0; i < sample_size; i++) {
        if (fscanf(fp, "%d", &temp) != 1) {
            printf("ERROR: Failed to read sample value %d from %s\n", i, used_path);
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

        if (diff != 0) {
            mismatches++;
        }

        sum_abs += diff;
    }

    printf("\n[%s]\n", title);
    printf("size       = %d\n", size);
    printf("max_diff   = %d\n", max_diff);
    printf("mean_abs   = %.6f\n", (double)sum_abs / (double)size);
    printf("mismatches = %d / %d\n", mismatches, size);

    if (max_idx >= 0) {
        printf("max_idx    = %d, a=%u, b=%u\n",
               max_idx,
               (unsigned)a[max_idx],
               (unsigned)b[max_idx]);
    }

    printf("status     = %s\n", (max_diff <= tolerance) ? "PASS" : "FAIL");

    return (max_diff <= tolerance) ? 0 : 1;
}

static void clear_buffers(void) {
    memset(input_buf, 0, sizeof(input_buf));
    memset(buf_a, 0, sizeof(buf_a));
    memset(buf_b, 0, sizeof(buf_b));
    memset(full_out, 0, sizeof(full_out));

    memset(golden_stem, 0, sizeof(golden_stem));
    memset(golden_res1, 0, sizeof(golden_res1));
    memset(golden_down1, 0, sizeof(golden_down1));
    memset(golden_res2, 0, sizeof(golden_res2));
    memset(python_res2, 0, sizeof(python_res2));
}

int main(void) {
    int failed = 0;

    printf("=== HLS Stage-configurable CNN IP Testbench ===\n");
    printf("sample_index = %d\n", SAMPLE_INDEX);

    clear_buffers();

    if (load_uint8_sample_file(INPUT_FILE, input_buf, SAMPLE_INDEX, CNN_INPUT_SIZE) != 0) {
        return 1;
    }

    if (load_uint8_file(GOLDEN_STEM_FILE, golden_stem, STEM_SIZE) != 0) {
        return 1;
    }

    if (load_uint8_file(GOLDEN_RES1_FILE, golden_res1, RES1_SIZE) != 0) {
        return 1;
    }

    if (load_uint8_file(GOLDEN_DOWN1_FILE, golden_down1, DOWN1_SIZE) != 0) {
        return 1;
    }

    if (load_uint8_file(GOLDEN_RES2_FILE, golden_res2, RES2_SIZE) != 0) {
        return 1;
    }

    if (load_uint8_sample_file(PYTHON_RES2_FILE, python_res2, SAMPLE_INDEX, RES2_SIZE) != 0) {
        return 1;
    }

    printf("\n--- Run stage 0: STEM ---\n");
    cnn_common_stage_hls(input_buf, buf_a, CNN_STAGE_STEM);
    failed += compare_u8(
        "HLS STEM vs stage golden",
        buf_a,
        golden_stem,
        STEM_SIZE,
        0
    );

    printf("\n--- Run stage 1: RES1 ---\n");
    cnn_common_stage_hls(buf_a, buf_b, CNN_STAGE_RES1);
    failed += compare_u8(
        "HLS RES1 vs stage golden",
        buf_b,
        golden_res1,
        RES1_SIZE,
        0
    );

    printf("\n--- Run stage 2: DOWN1 ---\n");
    cnn_common_stage_hls(buf_b, buf_a, CNN_STAGE_DOWN1);
    failed += compare_u8(
        "HLS DOWN1 vs stage golden",
        buf_a,
        golden_down1,
        DOWN1_SIZE,
        0
    );

    printf("\n--- Run stage 3: RES2 ---\n");
    cnn_common_stage_hls(buf_a, buf_b, CNN_STAGE_RES2);
    failed += compare_u8(
        "HLS RES2 vs stage golden",
        buf_b,
        golden_res2,
        RES2_SIZE,
        0
    );

    printf("\n--- Run stage 4: FULL regression mode ---\n");
    cnn_common_stage_hls(input_buf, full_out, CNN_STAGE_FULL);
    failed += compare_u8(
        "HLS stage sequence RES2 vs HLS FULL RES2",
        buf_b,
        full_out,
        RES2_SIZE,
        0
    );

    failed += compare_u8(
        "HLS stage sequence RES2 vs Python boundary RES2",
        buf_b,
        python_res2,
        RES2_SIZE,
        FINAL_TOLERANCE
    );

    printf("\n=== SUMMARY ===\n");
    printf("failed_checks = %d\n", failed);
    printf("HLS_STAGE_TEST_STATUS %s\n", failed == 0 ? "PASS" : "FAIL");

    return failed == 0 ? 0 : 1;
}
