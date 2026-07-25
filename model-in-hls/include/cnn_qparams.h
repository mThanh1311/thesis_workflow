#ifndef CNN_QPARAMS_H
#define CNN_QPARAMS_H

#include <stdint.h>

// ===== STEM =====
#define STEM_ZX (52)
#define STEM_ZY (67)
#define STEM_RELU_ZY (67)

// ===== RES1 =====
#define RES1_CONV1_ZX (67)
#define RES1_CONV1_ZY (79)
#define RES1_RELU1_ZY (79)
#define RES1_CONV2_ZX (79)
#define RES1_CONV2_ZY (48)
#define RES1_S_MAIN (0.208052218f)
#define RES1_S_SKIP (0.1949044615f)
#define RES1_S_ADD (0.2668166757f)
#define RES1_Z_MAIN (48)
#define RES1_Z_SKIP (67)
#define RES1_Z_ADD (37)
#define RES1_RELU_ZY (37)

// ===== DOWN1 =====
#define DOWN_ZX (37)
#define DOWN_ZY (77)
#define DOWN_RELU_ZY (77)

// ===== RES2 =====
#define RES2_CONV1_ZX (77)
#define RES2_CONV1_ZY (86)
#define RES2_RELU1_ZY (86)
#define RES2_CONV2_ZX (86)
#define RES2_CONV2_ZY (90)
#define RES2_S_MAIN (0.4086050689f)
#define RES2_S_SKIP (0.4214313626f)
#define RES2_S_ADD (0.4885095954f)
#define RES2_Z_MAIN (90)
#define RES2_Z_SKIP (77)
#define RES2_Z_ADD (71)
#define RES2_RELU_ZY (71)

#endif
