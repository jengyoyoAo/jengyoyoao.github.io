---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 1201
title: Ugly Number III
date: "2026-12-01"
daily: "2026-12-01"
difficulty: medium
topic: Binary search & inclusion-exclusion
summary: Count multiples with inclusion-exclusion, then binary search for the first value whose count reaches n. Includes my Python algorithm and a matching C implementation.
lead: Find the nth positive integer divisible by at least one of three given divisors.
problem_url: https://leetcode.com/problems/ugly-number-iii/
permalink: online-judge/leetcode/problem-1201.html
solutions:
  - label: Python
    path: solutions/leetcode/1201-ugly-number-iii/solution.py
  - label: C
    path: solutions/leetcode/1201-ugly-number-iii/solution.c
---

## Key idea

Generating valid numbers one at a time is unnecessary. Instead, count how many lie at or below a candidate value. This count never decreases as the candidate increases, allowing binary search for the first value whose count reaches the requested rank.

Use inclusion-exclusion to count the union of multiples of the three divisors without counting overlaps more than once.

## Solution

{% solution solutions %}

The Python version preserves my screenshot algorithm and adds the explicit `math` import. The C version implements Euclid’s algorithm for the GCD and uses `long long` for LCMs, search bounds, and intermediate counts.

## Counting valid numbers

Let $F(x)$ be the number of positive integers at most $x$ divisible by $a$, $b$, or $c$. There are $\lfloor x/a\rfloor$ multiples of $a$, and similarly for the other divisors.

Adding these three counts counts shared multiples repeatedly. Pairwise overlaps are multiples of the corresponding least common multiple, so subtract them. A number divisible by all three was added three times and subtracted three times; add that triple overlap back once:

$$
\begin{aligned}
F(x)={}&\left\lfloor\frac{x}{a}\right\rfloor
+\left\lfloor\frac{x}{b}\right\rfloor
+\left\lfloor\frac{x}{c}\right\rfloor\\
&-\left\lfloor\frac{x}{\operatorname{lcm}(a,b)}\right\rfloor
-\left\lfloor\frac{x}{\operatorname{lcm}(a,c)}\right\rfloor
-\left\lfloor\frac{x}{\operatorname{lcm}(b,c)}\right\rfloor\\
&+\left\lfloor\frac{x}{\operatorname{lcm}(a,b,c)}\right\rfloor.
\end{aligned}
$$

Precompute the four LCMs before searching, using

$$
\operatorname{lcm}(u,v)=\frac{u}{\gcd(u,v)}\cdot v.
$$

The formula also handles equal divisors and cases where one divisor divides another: inclusion-exclusion still counts each valid integer exactly once.

## Binary search for the first sufficient count

The answer is the smallest $x$ satisfying $F(x)\ge n$. The problem guarantees that it lies in $[1,2\cdot10^9]$, so use that interval directly.

For midpoint $\mathrm{mid}$:

- If $F(\mathrm{mid})<n$, there are too few valid numbers, so move the lower bound to $\mathrm{mid}+1$.
- Otherwise, keep the midpoint as a possible answer and move the upper bound to $\mathrm{mid}$.

Search for the first sufficient count rather than stopping as soon as the count equals $n$. The count can stay equal to $n$ across several consecutive integers, and only the first is the requested number.

## Why it works

Inclusion-exclusion counts exactly the integers divisible by at least one divisor. Therefore $F(x)$ is nondecreasing and $F(x)\ge n$ holds precisely when $x$ is at least the nth valid integer.

Initially the guaranteed answer lies within the search interval. If the midpoint has insufficient count, every value at or below it is also insufficient. Otherwise, the first sufficient value is no larger than the midpoint. Each update preserves the answer inside a strictly smaller interval.

When the bounds meet, the only remaining value is the smallest sufficient one, which is the nth ugly number.

## Integer safety in C

The constraint $abc\le10^{18}$ bounds the LCM of all three divisors by $10^{18}$, which fits in a signed 64-bit integer. Pairwise LCMs also fit. Dividing by the GCD before multiplying keeps the LCM calculation safe under these bounds.

The sum of the three single-divisor counts can exceed a signed 32-bit integer even though the final count is at most the candidate value. That is why the C midpoint and count arithmetic also use `long long`. The guaranteed final answer fits in the returned `int` on LeetCode.

## Complexity

Let $U$ be the search upper bound and $M$ the largest input divisor. Under constant-time arithmetic for the problem’s bounded integers:

- **Time:** $O(\log M+\log U)$. A constant number of Euclidean GCD calculations costs $O(\log M)$, followed by $O(\log U)$ binary-search iterations with seven divisions each.
- **Extra space:** $O(1)$ for both implementations.

Here $U=2\cdot10^9$, so the binary search takes at most $31$ iterations. The GCDs and LCMs are not recomputed inside the loop.

## Example

For $n=3$, $a=2$, $b=3$, and $c=5$, the first valid numbers are $2,3,4,5,6,\ldots$.

At $x=3$, the count is $2$, which is insufficient. At $x=4$, the count is $3$. Thus the first sufficient value is $4$, the answer.

## Takeaway

A counting function can turn an expensive rank-selection problem into binary search. Inclusion-exclusion supplies the count when validity is a union of divisibility conditions.
