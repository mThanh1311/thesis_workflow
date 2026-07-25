#ifndef CNN_COMMON_STAGE_HLS_H
#define CNN_COMMON_STAGE_HLS_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

void cnn_common_stage_hls(
    volatile uint8_t *input_r,
    volatile uint8_t *output_r,
    int stage_id
);

#ifdef __cplusplus
}
#endif

#endif