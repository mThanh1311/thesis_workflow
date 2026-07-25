#include "load_txt.h"
#include <stdio.h>
#include <stdlib.h>

void load_int8(const char *file, int8_t *data, int size) {
    FILE *f = fopen(file, "r");
    if (!f) {
        fprintf(stderr, "[ERROR] load_int8: cannot open %s\n", file);
        exit(1);
    }
    for (int i = 0; i < size; i++) {
        int tmp;
        if (fscanf(f, "%d", &tmp) != 1) {
            fprintf(stderr, "[ERROR] load_int8: failed to read element %d from %s\n", i, file);
            fclose(f);
            exit(1);
        }
        data[i] = (int8_t)tmp;
    }
    fclose(f);
}

void load_int32(const char *file, int32_t *data, int size) {
    FILE *f = fopen(file, "r");
    if (!f) {
        fprintf(stderr, "[ERROR] load_int32: cannot open %s\n", file);
        exit(1);
    }
    for (int i = 0; i < size; i++) {
        if (fscanf(f, "%d", &data[i]) != 1) {
            fprintf(stderr, "[ERROR] load_int32: failed to read element %d from %s\n", i, file);
            fclose(f);
            exit(1);
        }
    }
    fclose(f);
}

void load_float(const char *file, float *data, int size) {
    FILE *f = fopen(file, "r");
    if (!f) {
        fprintf(stderr, "[ERROR] load_float: cannot open %s\n", file);
        exit(1);
    }
    for (int i = 0; i < size; i++) {
        if (fscanf(f, "%f", &data[i]) != 1) {
            fprintf(stderr, "[ERROR] load_float: failed to read element %d from %s\n", i, file);
            fclose(f);
            exit(1);
        }
    }
    fclose(f);
}

void load_uint8(const char *file, uint8_t *data, int size) {
    FILE *f = fopen(file, "r");
    if (!f) {
        fprintf(stderr, "[ERROR] load_uint8: cannot open %s\n", file);
        exit(1);
    }

    for (int i = 0; i < size; i++) {
        int tmp;
        if (fscanf(f, "%d", &tmp) != 1) {
            fprintf(stderr, "[ERROR] load_uint8: failed to read element %d from %s\n", i, file);
            fclose(f);
            exit(1);
        }
        data[i] = (uint8_t)tmp; 
    }

    fclose(f);
}