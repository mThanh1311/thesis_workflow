#ifndef TRANSFORMER_HEAD_H
#define TRANSFORMER_HEAD_H

#include <stdint.h>

#define HEAD_RES2_SIZE      5120
#define HEAD_NUM_CLASSES    5

void transformer_head_from_res2_u8(
    const uint8_t res2_u8[HEAD_RES2_SIZE],
    float logits[HEAD_NUM_CLASSES],
    int *pred
);

#endif