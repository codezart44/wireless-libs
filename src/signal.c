
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#include "ft_signal.h"
#include "ft_array.h"

static const double PI = 3.14159265358979323846;

double scalar_sin(double v, double period, double amplitude, double phase) {
    return amplitude * sin( 2*PI * v / period + phase );
}

double scalar_cos(double v, double period, double amplitude, double phase) {
    return amplitude * cos( 2*PI * v / period + phase );
}

Array signal_const(double c) {
    double *data = malloc(SIGNAL_LENGTH * sizeof(*data));
    for (size_t i = 0; i < SIGNAL_LENGTH; i++) {
        data[i] = c;
    }
    return (Array){ data, SIGNAL_LENGTH };
}

Array signal_sin(double start, double stop, double period, double amplitude, double phase) {
    double *data = malloc(SIGNAL_LENGTH * sizeof(*data));
    for (size_t i = 0; i < SIGNAL_LENGTH; i++) {
        double v = start + (double)i * (stop - start) / SIGNAL_LENGTH;
        data[i] = scalar_sin(v, period, amplitude, phase);
    }
    return (Array){ data, SIGNAL_LENGTH };
}

Array signal_cos(double start, double stop, double period, double amplitude, double phase) {
    double *data = malloc(SIGNAL_LENGTH * sizeof(*data));
    for (size_t i = 0; i < SIGNAL_LENGTH; i++) {
        double v = start + (double)i * (stop - start) / SIGNAL_LENGTH;
        data[i] = scalar_cos(v, period, amplitude, phase);
    }
    return (Array){ data, SIGNAL_LENGTH };
}

// wrappers with default argument
Array signal_sin_standard(double start, double stop) {
    return signal_sin(start, stop, 2*PI, 1, 0);
}

Array signal_cos_standard(double start, double stop) {
    return signal_cos(start, stop, 2*PI, 1, 0);
}
