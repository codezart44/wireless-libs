// build and generate signals
/*
* - constant, oscillation, two oscillations added, pulse, noise
* - understant sampling rate, number of samples, duration, period, frequency operationally
* - plot in python
*/

// Understand that Fourier transform systematically measures the strength of each frequency in a signal
// build C program which measures the strength of a single frequency in a signal
// run this program over a set of frequencies - discrete fourier transform

#include "ft_signal.h"
#include "ft_array.h"

int main(void) {
    Array arr = zeros(4);
    Array arr_const = signal_const(4.3);
    Array arr_sin = signal_sin_standard(0, 100);
    Array arr_cos = signal_cos_standard(0, 100);
    
    print_array(&arr, 1);
    print_array(&arr_const, 1);
    print_array(&arr_sin, 3);
    print_array(&arr_cos, 3);

    free(arr.data);
    free(arr_const.data);
    free(arr_sin.data);
    free(arr_cos.data);
    return 0;
}
