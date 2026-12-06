//
// Created by Tim on 05/12/2026.
//

#ifndef CRYPTOLAB_NUMBER_THEORY_H
#define CRYPTOLAB_NUMBER_THEORY_H

#endif //CRYPTOLAB_NUMBER_THEORY_H

#pragma once

int gcd(int a, int b);

struct BezoutResult {
    int gcd;
    int x;
    int y;
};

BezoutResult extended_gcd(int a, int b);