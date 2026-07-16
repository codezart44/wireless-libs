#ifndef FT_ARRAY_H
#define FT_ARRAY_H

#include <stdlib.h>

typedef struct{
    double *data;
    size_t size;
} Array;

// utils
void print_array(Array *arr, int decimals);

// instanciation
Array zeros(size_t size);

#endif
