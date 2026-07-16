#ifndef FT_SIGNAL_H
#define FT_SIGNAL_H

#include <stdlib.h>
#include "ft_array.h"

typedef enum {
    CONST,
    SINE,
    SQUARE,
    TRIANGLE,
    SAWTOOTH,
    IMPULSE,
    NOISE,  // random
} SignalType;

enum {
    SIGNAL_LENGTH = 100,
};

double scalar_sin(double v, double period, double amplitude, double phase);
double scalar_cos(double v, double period, double amplitude, double phase);

Array signal_const(double c);
Array signal_sin(double start, double stop, double period, double amplitude, double phase);
Array signal_cos(double start, double stop, double period, double amplitude, double phase);

Array signal_sin_standard(double start, double stop);
Array signal_cos_standard(double start, double stop);

#endif
