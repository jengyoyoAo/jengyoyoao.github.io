---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 3884
title: First Matching Character From Both Ends
date: "2026-12-04"
daily: "2026-12-04"
difficulty: easy
topic: Symmetric string scanning
summary: Compare mirrored characters from the outside inward and return the first matching index. Includes Python and C implementations that skip repeated pairs.
lead: Find the smallest index whose character equals the character at its mirrored position.
problem_url: https://leetcode.com/problems/first-matching-character-from-both-ends/
permalink: online-judge/leetcode/problem-3884.html
solutions:
  - label: Python
    path: solutions/leetcode/3884-first-matching-character-from-both-ends/solution.py
  - label: C
    path: solutions/leetcode/3884-first-matching-character-from-both-ends/solution.c
---

## Key idea

Compare the first and last characters, then the second and second-last, and continue inward. Visit indices in increasing order so the first matching pair gives the smallest valid index.

Only the first half needs checking, including the middle character for an odd-length string. The second half would compare the same pairs in reverse order.

## Solution

{% solution solutions %}

These versions refine my screenshot’s full-range scan by checking only $\lceil n/2\rceil$ positions. The Python expression `(n + 1) // 2` and the corresponding integer division in C calculate that limit.

The C version obtains the string length once with `strlen`. Neither implementation modifies the input or creates a reversed string.

## Why half the string is enough

For length $n$, the mirrored index of $i$ is $j=n-i-1$. Comparing $s[i]$ with $s[j]$ is the same equality test as comparing $s[j]$ with $s[i]$.

If $i$ lies in the second half and is valid, then its smaller mirrored index $j$ is also valid and has already been checked. Thus a smallest valid index can never require searching the second half.

For odd $n$, the center index $(n-1)/2$ mirrors itself. Its character necessarily matches, so an odd-length string always has an answer, at the center or earlier. For even $n$, every pair can differ, making $-1$ possible.

## Why it works

Before checking index $i$, every smaller index has already failed. If its mirrored characters match, returning $i$ therefore returns the smallest valid index.

If all checked positions fail, an odd-length string would contradict the guaranteed center match. For an even-length string, the unchecked half consists entirely of reversed versions of the failed pairs. No valid index exists, so returning $-1$ is correct.

## Complexity

- **Time:** $O(n)$ in the worst case, with at most $\lceil n/2\rceil$ character comparisons. The C `strlen` call also takes $O(n)$ time.
- **Extra space:** $O(1)$ in both versions.

This reduces comparisons for an even-length string with no match compared with my original full-range loop. It does not improve the asymptotic time bound. In the worst case, every distinct mirrored pair must be checked to determine whether a match exists.

## Examples

| String | Comparisons until the result | Result |
| --- | --- | --- |
| `abcacbd` | Indices $0$ and $6$ differ; indices $1$ and $5$ match | $1$ |
| `abc` | The outer pair differs; the middle character matches itself | $1$ |
| `abcdab` | All three mirrored pairs differ | $-1$ |
| `a` | The only character matches itself | $0$ |

## Takeaway

Use symmetry to avoid checking a pair twice, and scan candidates in increasing order when the problem asks for the smallest valid index.
