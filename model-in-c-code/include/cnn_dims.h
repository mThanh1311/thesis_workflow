#ifndef CNN_DIMS_H
#define CNN_DIMS_H

#define CNN_INPUT_SIZE 320

#define STEM_IN_CH    1
#define STEM_IN_LEN   320
#define STEM_OUT_CH   32
#define STEM_OUT_LEN  160
#define STEM_SIZE     (STEM_OUT_CH * STEM_OUT_LEN)

#define RES1_CH       32
#define RES1_LEN      160
#define RES1_SIZE     (RES1_CH * RES1_LEN)

#define DOWN1_IN_CH   32
#define DOWN1_IN_LEN  160
#define DOWN1_OUT_CH  64
#define DOWN1_OUT_LEN 80
#define DOWN1_SIZE    (DOWN1_OUT_CH * DOWN1_OUT_LEN)

#define RES2_CH       64
#define RES2_LEN      80
#define RES2_SIZE     (RES2_CH * RES2_LEN)

#endif