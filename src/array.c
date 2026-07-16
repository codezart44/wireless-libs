#include <stdio.h>
#include <stdlib.h>

#include "ft_array.h"

void print_array(Array *arr, int decimals) {
    printf("[ ");
    if (arr->size <= 10) {
        for (size_t i = 0; i < arr->size; i++) {
            printf("%.*f ", decimals, arr->data[i]);
        }
    } else {
        for (size_t i = 0; i < 5; i++) {
            printf("%.*f ", decimals, arr->data[i]);
        }
        printf("... ");
        for (size_t i = arr->size-5; i < arr->size; i++) {
            printf("%.*f ", decimals, arr->data[i]);
        }
    }
    printf("]\n");
}

Array zeros(size_t size) {
    double *data = calloc(size, sizeof(*data));
    return (Array){ data, size };
}
