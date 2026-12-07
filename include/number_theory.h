//
// Created by Tim on 05/12/2026.
//
#include <optional>
#ifndef CRYPTOLAB_NUMBER_THEORY_H
#define CRYPTOLAB_NUMBER_THEORY_H
#endif //CRYPTOLAB_NUMBER_THEORY_H
#pragma once

// region Euclidean Algorithm
/**
 * @brief Computes the greatest common divisor
 *        using the Euclidean algorithm.
 *
 * @param a First non-negative integer.
 * @param b Second non-negative integer.
 * @return The greatest common divisor of a and b.
 *
 * @note gcd(0, 0) returns 0 by convention.
 */
int gcd(int a, int b);
// endregion

// region Extended Euclidean Algorithm
/**
 * @brief Represents the result of the Extended
 *        Euclidean Algorithm.
 *
 * Satisfies Bezout's identity: a*x + b*y = gcd.
 */
struct BezoutResult {
    int gcd;   ///< Greatest common divisor
    int x;     ///< First Bezout coefficient
    int y;     ///< Second Bezout coefficient
};
/**
 * @brief Computes the greatest common divisor
 *        and the corresponding Bezout coefficients.
 *
 * @param a First non-negative integer.
 * @param b Second non-negative integer.
 * @return The GCD and Bezout coefficients x and y.
 */
BezoutResult extended_gcd(int a, int b);
// endregion

// region Modular Inverse
/**
 * @brief Computes the modular multiplicative inverse.
 *
 * @param a The non-negative integer to invert.
 * @param m The modulus, which must be greater than 1.
 * @return The modular inverse in [0, m - 1],
 *         or std::nullopt if no inverse exists
 *         or the input is invalid.
 */
std::optional<int> modular_inverse(int a, int m);
// endregion

