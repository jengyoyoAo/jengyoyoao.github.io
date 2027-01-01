---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 319
title: Bulb Switcher
date: "2026-12-24"
daily: "2026-12-24"
difficulty: medium
topic: Number theory
summary: Count the perfect squares up to n to find how many bulbs finish on.
lead: Follow one bulb through the rounds. Its position determines exactly how often it toggles.
problem_url: https://leetcode.com/problems/bulb-switcher/
permalink: online-judge/leetcode/problem-319.html
solutions:
  - label: Python
    path: solutions/leetcode/0319-bulb-switcher/solution.py
  - label: C
    path: solutions/leetcode/0319-bulb-switcher/solution.c
---

## Key idea

Round $d$ toggles bulb $k$ exactly when $d$ divides $k$. Since every bulb starts off, it finishes on exactly when it has an odd number of positive divisors.

## Why it works

Each divisor $d$ pairs with $k/d$. Two distinct divisors contribute two toggles, which cancel. A divisor pairs with itself only when $d^2=k$. That square root contributes one toggle, so precisely the bulbs at perfect-square positions finish on.

The lit positions are $1^2, 2^2, 3^2, \ldots$ up to $n$. Their count is $\lfloor\sqrt{n}\rfloor$, including zero when there are no bulbs.

## Example

For $n=10$, bulb 6 toggles in rounds 1, 2, 3, and 6 and finishes off. Bulb 9 toggles in rounds 1, 3, and 9 and finishes on. The lit bulbs are 1, 4, and 9, so the answer is **3**.

## Solution

{% solution solutions %}

Python uses the integer square root directly. In C, converting the nonnegative square root to an integer discards its fractional part.

## Complexity

For the judge’s bounded integer input, both implementations take $O(1)$ time and $O(1)$ extra space.

## Takeaway

When a problem asks for the final state after repeated toggles, count how many times one item changes. Here the divisors pair off, and the unpaired square root explains every bulb that stays on.
