//
// Created by Tim on 05/12/2026.
//
#include "../include/number_theory.h"


// region Euclidian Algorithm

// Repeatedly replaces (a, b) with (b, a % b) until b is zero.
// The last non-zero divisor is the GCD

int gcd(int a, int b) {
    while (b != 0) {
        const int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

// endregion