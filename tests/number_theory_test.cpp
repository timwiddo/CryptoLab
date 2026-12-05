//
// Created by Tim on 05/12/2026.
//

#include <cassert>
#include <iostream>
#include "number_theory.h"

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

int main() {
    test_gcd();
    std::cout << "All tests passed!\n" << std::endl;
    return 0;
}


// endregion