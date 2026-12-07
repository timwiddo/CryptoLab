//
// Created by Tim on 05/12/2026.
//
#include "../include/number_theory.h"
#include <optional>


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

// region Extended Euclidian Algorithm

BezoutResult extended_gcd(int a, int b) {
    if (b == 0) {
        return {a, 1, 0};
    }
    // a = q * b + r
    const int q = a/b;
    const int r = a%b;

    const BezoutResult next = extended_gcd(b, r);

    /*
 * Derivation of the Bezout coefficients:
 *
 * gcd(a, b) = b * x' + r * y'
 *
 * Since r = a - q * b:
 *
 * gcd(a, b) = b * x' + (a - q * b) * y'
 *           = b * x' + a * y' - q * b * y'
 *           = a * y' + b * (x' - q * y')
 *
 * Comparing this with Bezout's identity:
 *
 * gcd(a, b) = a * x + b * y
 *
 * Therefore:
 * x = y'
 * y = x' - q * y'
 *
 * With x' = next.x and y' = next.y.
 */

    const int x = next.y;
    const int y = next.x - q * next.y;

    return {next.gcd, x, y};
}

// endregion

// region Modular Inverse

std::optional<int> modular_inverse(int a, int m) {
    const BezoutResult result = extended_gcd(a, m);
    if (a < 0 || m <= 1) {
        return std::nullopt;      // No Inverse exists
    }
    if (result.gcd != 1) {
        return std::nullopt;      // No Inverse exists
    }
    int inverse = result.x % m;
    if (inverse <0) {
        inverse += m;               // Normalize Inverse
    }
    return inverse;
}

// endregion