# Euclidean Algorithm

## Mathematical Foundation

Division with remainder ($a \geq 0$, $b > 0$):

$$ a=qb+r,\qquad 0\leq r\lt b $$

Fundamental identity:

$$ \gcd(a,b)=\gcd(b,a\bmod b) $$

Termination:

$$ \gcd(a,0)=a $$

By convention, $\gcd(0,0)=0$.


## Example

$$
\begin{aligned}
48 &= 2 \cdot 18 + 12 \\
18 &= 1 \cdot 12 + 6 \\
12 &= 2 \cdot 6 + 0
\end{aligned}
$$

$$
\boxed{\gcd(48,18)=6}
$$


## Complexity

For positive inputs and constant-cost arithmetic:

* Time: $O(1+\log(\min(a,b)))$

* Auxiliary space: $O(1)$

## Cryptographic Relevance

Coprimality condition for RSA:

$$ \gcd(e,\varphi(n))=1 $$
