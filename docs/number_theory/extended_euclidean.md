
# Extended Euclidean Algorithm

## Bezout's Identity

For integers $a,b$, not both zero:

$$
\boxed{ax+by=\gcd(a,b)}
$$

where $x,y\in\mathbb{Z}$.

## Recursive Derivation

Division with remainder:

$$
a=qb+r
$$

$$
r=a-qb
$$

Bezout's identity for the reduced problem:

$$
bx'+ry'=\gcd(b,r)=\gcd(a,b)
$$

Substitution:

$$
\begin{aligned}
\gcd(a,b)
&=bx'+(a-qb)y' \\
&=bx'+ay'-qby' \\
&=ay'+b(x'-qy')
\end{aligned}
$$

Resulting coefficients:

$$
\boxed{x=y'}
$$

$$
\boxed{y=x'-qy'}
$$

## Base Case

For $a\geq0$ and $b=0$:

$$
\gcd(a,0)=a
$$

$$
a\cdot1+0\cdot0=a
$$

$$
(\gcd(a,0),x,y)=(a,1,0)
$$


## Example

### Euclidean Algorithm

$$
\begin{aligned}
26 &= 3\cdot7+5 \\
7 &= 1\cdot5+2 \\
5 &= 2\cdot2+1 \\
2 &= 2\cdot1+0
\end{aligned}
$$

$$
\gcd(26,7)=1
$$

### Rearranging the Equations

$$
\begin{aligned}
5 &= 26-3\cdot7 \qquad &(I)\\
2 &= 7-1\cdot5 \qquad &(II)\\
1 &= 5-2\cdot2 \qquad &(III)
\end{aligned}
$$

### Back Substitution

Starting with equation (III):

$$
1=5-2\cdot2
$$

Substituting equation (II):

$$
\begin{aligned}
1 &= 5-2(7-5) \\
&= 5-2\cdot7+2\cdot5 \\
&= 3\cdot5-2\cdot7
\end{aligned}
$$

Substituting equation (I):

$$
\begin{aligned}
1 &= 3(26-3\cdot7)-2\cdot7 \\
&= 3\cdot26-9\cdot7-2\cdot7 \\
&= 3\cdot26-11\cdot7
\end{aligned}
$$

Comparing with Bezout's identity:

$$
ax+by=\gcd(a,b)
$$

$$
\boxed{\gcd(26,7)=1,\quad x=3,\quad y=-11}
$$

### Verification

$$
26\cdot3+7\cdot(-11)=78-77=1
$$


## Complexity

For positive inputs and constant-cost arithmetic:

- Time: $O(1+\log(\min(a,b)))$
- Auxiliary space: $O(1+\log(\min(a,b)))$

## Cryptographic Relevance

For $\gcd(a,m)=1$ and $m>1$:

$$
ax+my=1
$$

Reducing modulo $m$:

$$
ax\equiv1\pmod{m}
$$

$$
\boxed{a^{-1}\equiv x\pmod{m}}
$$
