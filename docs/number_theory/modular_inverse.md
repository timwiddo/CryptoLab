# Modular Multiplicative Inverse

## Introduction

The modular multiplicative inverse of an integer $a$
with respect to a modulus $m > 1$ is an integer $x$
such that:

$$
ax \equiv 1 \pmod{m}
$$

The modular inverse is denoted by:

$$
x \equiv a^{-1} \pmod{m}
$$

## Mathematical Foundation

A modular multiplicative inverse exists if and only
if $a$ and $m$ are coprime:

$$
\gcd(a,m) = 1
$$

Using the Extended Euclidean Algorithm, we obtain
Bezout's identity:

$$
ax + my = \gcd(a,m)
$$

If the greatest common divisor is 1:

$$
ax + my = 1
$$

Taking both sides modulo $m$ gives:

$$
ax + my \equiv 1 \pmod{m}
$$

Since $my$ is a multiple of $m$:

$$
ax \equiv 1 \pmod{m}
$$

Therefore, the Bezout coefficient $x$ represents
the modular multiplicative inverse of $a$.

## Example

Compute:

$$
17^{-1} \pmod{3120}
$$

The Euclidean Algorithm gives:

$$
\begin{aligned}
3120 &= 183 \cdot 17 + 9 \\
17 &= 1 \cdot 9 + 8 \\
9 &= 1 \cdot 8 + 1 \\
8 &= 8 \cdot 1 + 0
\end{aligned}
$$

Using backward substitution:

$$
\begin{aligned}
1 &= 9 - 8 \\
&= 9 - (17 - 9) \\
&= 2 \cdot 9 - 17 \\
&= 2(3120 - 183 \cdot 17) - 17 \\
&= 2 \cdot 3120 - 367 \cdot 17
\end{aligned}
$$

The Bezout coefficients are:

$$
x = -367, \qquad y = 2
$$

Normalizing the negative coefficient:

$$
-367 + 3120 = 2753
$$

Therefore:

$$
\boxed{17^{-1} \equiv 2753 \pmod{3120}}
$$

Verification:

$$
17 \cdot 2753 \equiv 1 \pmod{3120}
$$

## Complexity

For positive inputs, the Extended Euclidean Algorithm
requires a logarithmic number of arithmetic operations:

$$
O(\log(\min(a,m)+1))
$$

The normalization requires constant additional work.

Since the Extended Euclidean Algorithm is implemented
recursively, its auxiliary space complexity is:

$$
O(\log(\min(a,m)+1))
$$

These bounds assume constant-time integer arithmetic.

## Cryptographic Relevance

The modular multiplicative inverse is an essential
operation in RSA key generation.

In the textbook RSA construction using Euler's totient
function, the private exponent $d$ is computed as:

$$
d \equiv e^{-1} \pmod{\varphi(n)}
$$

where $e$ is the public exponent.

This ensures that:

$$
ed \equiv 1 \pmod{\varphi(n)}
$$

## Related Topics

- [Euclidean Algorithm](euclidean_algorithm.md)
- [Extended Euclidean Algorithm](extended_euclidean_algorithm.md)