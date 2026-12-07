//
// Created by Tim on 05/12/2026.
//

#include <cassert>
#include <iostream>
#include "number_theory.h"
#include <optional>

// region Euclidean Algorithm Tests

void test_gcd() {
    //Normal Cases
    assert(gcd(48,18) == 6);
    assert(gcd(100,25) == 25);

    //Identical numbers
    assert(gcd(11,11) == 11);

    //Coprime
    assert(gcd(7,13) == 1);

    //Edge Cases
    assert(gcd(42,0) == 42);
    assert(gcd(0,42) == 42);
    assert(gcd(0,0) == 0);

    //Commutativity
    assert(gcd(48,18) == gcd(18,48));

    std::cout << "Testing started...\n";
}


// endregion

// region Extended Euclidian Algorithm Tests

void check_extended_gcd(int a, int b, int expected_gcd) {
    const BezoutResult result = extended_gcd(a, b);

    assert(result.gcd == expected_gcd);
    assert(a * result.x + b * result.y == result.gcd);
}

void test_extended_gcd() {
    check_extended_gcd(48, 18, 6);   // Standard
    check_extended_gcd(99, 78, 3);   // Multiple recursion
    check_extended_gcd(26, 7, 1);    // Coprime
    check_extended_gcd(7, 26, 1);    // Reversed input order
    check_extended_gcd(42, 42, 42);  // Identical
    check_extended_gcd(100, 25, 25); // Exact divisibility
    check_extended_gcd(42, 0, 42);   // Base case
    check_extended_gcd(0, 42, 42);   // First input 0
    check_extended_gcd(0, 0, 0);     // Both inputs 0
    check_extended_gcd(17, 3120, 1); // RSA example
}

// endregion

// region Modular Inverse Tests

void test_modular_inverse() {
    // Valid inputs
    assert(modular_inverse(17, 3120) == 2753);
    assert(modular_inverse(3, 7) == 5);
    assert(modular_inverse(3, 11) == 4);
    assert(modular_inverse(7, 26) == 15);
    assert(modular_inverse(1, 7) == 1);
    assert(modular_inverse(10, 7) == 5);

    // Non-invertible ints
    assert(!modular_inverse(6, 9).has_value());
    assert(!modular_inverse(0, 7).has_value());
    assert(!modular_inverse(7, 7).has_value());

    // Invalid inputs
    assert(!modular_inverse(5, 0).has_value());
    assert(!modular_inverse(5, 1).has_value());
    assert(!modular_inverse(5, -7).has_value());
    assert(!modular_inverse(-3, 7).has_value());
}

// endregion

// region Main Function
int main() {
    std::cout << "Testing started...\n";

    test_gcd();
    test_extended_gcd();
    test_modular_inverse();

    std::cout << "All tests passed!\n";

    return 0;
}
//endregion Main Function