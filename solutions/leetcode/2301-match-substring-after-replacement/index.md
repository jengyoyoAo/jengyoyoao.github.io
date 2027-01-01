---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 2301
title: Match Substring After Replacement
date: "2026-12-09"
daily: "2026-12-09"
difficulty: hard
topic: String matching & bitsets
readme_note: window scan and bitsets
summary: Compare each possible window directly, then accelerate matching with Shift-And bitsets. Both approaches include Python and C implementations.
lead: Determine whether a pattern can match a substring using directed character replacements, at most once per pattern position.
problem_url: https://leetcode.com/problems/match-substring-after-replacement/
permalink: online-judge/leetcode/problem-2301.html
original:
  - label: Python
    path: solutions/leetcode/2301-match-substring-after-replacement/original.py
  - label: C
    path: solutions/leetcode/2301-match-substring-after-replacement/original.c
solutions:
  - label: Python
    path: solutions/leetcode/2301-match-substring-after-replacement/solution.py
  - label: C
    path: solutions/leetcode/2301-match-substring-after-replacement/solution.c
---

## Key idea

A pattern character matches a text character if they are equal or a directed mapping allows that single replacement. Different pattern positions make their choices independently, even when they contain the same original character.

The direct approach checks each possible window. Shift-And instead keeps the matching status of all pattern prefixes in a bitset and updates those statuses together for each text character.

## Original window scan

{% solution original %}

The Python version preserves my screenshot solution. For each starting position, compare every pattern character with the corresponding text character. A failed comparison rejects the window; reaching the end accepts it. Python’s inner `for ... else` runs its `else` only if the loop finishes without `break`.

The C version follows the same comparisons, using an ASCII lookup table for allowed replacements and indexing the text directly to avoid copying each window.

## Bitset solution

{% solution solutions %}

Bit $j$ of the mask for character $c$ is set exactly when pattern position $j$ can match $c$. Build the original-position masks first, then include each directed replacement in its destination character’s mask.

Always read from the original position masks while processing mappings. For example, mappings from a to b and from b to c do not allow an original a to become c: each position may be replaced only once. Likewise, a mapping cannot be reversed unless the reverse direction is explicitly supplied.

## Shift-And state

After reading a text character, bit $j$ of $\mathrm{state}$ means that the pattern prefix through position $j$ matches a suffix of the text read so far.

For the next character $c$, update

$$
\mathrm{state}=((\mathrm{state}\ll1)\mathbin{|}1)\mathbin{\&}\mathrm{mask}[c].
$$

Shifting moves each previous prefix match to its next pattern position. Setting bit zero allows a new match to start at the current character. Intersecting with the character mask removes every prefix whose next position cannot match.

If bit $m-1$ is set, where $m$ is the pattern length, the whole pattern matches a substring and the answer is true.

## Why it works

For the direct scan, a window is accepted exactly when every position can match unchanged or through one allowed replacement. These independent choices construct the required transformed pattern. Since every possible window is examined, the method finds a match if one exists.

For Shift-And, initially no nonempty prefix has matched. On each text character, a matching prefix of length greater than one must extend a previously matching shorter prefix and pass the current character mask. A prefix of length one needs only the mask test. The shift, inserted bit, and intersection implement precisely these two possibilities, preserving the state invariant by induction.

Consequently, the final pattern bit is set exactly when a complete allowed match ends at the current text position. Testing it at each step detects every possible matching substring.

## C implementation details

The alphabet consists of English letters and digits, so arrays indexed by ASCII codes are sufficient. The pattern has at most $5000$ characters. The C bitset therefore reserves $79$ unsigned 64-bit words per mask, enough for $\lceil5000/64\rceil$ words.

A shift must propagate across word boundaries: save each old word’s highest bit before updating it, then carry that bit into the next word. Only the lowest word receives the inserted new-match bit. Unsigned arithmetic and shifts from $0$ through $63$ avoid invalid shifts. Mask bits beyond the pattern length remain zero.

Both C functions use the LeetCode signature, leave inputs unchanged, and require no dynamic allocation. The fixed arrays in the bitset version occupy about $159$ KiB in total.

## Complexity

Let $n$ be the text length, $m$ the pattern length, $r$ the number of mappings, and $L=\lceil m/w\rceil$ the number of words required for a bitset. The alphabet size is fixed.

| Approach | Time | Extra space |
| --- | --- | --- |
| Python window scan | $O(r+(n-m+1)m)$ expected | $O(r+m)$, including the copied window |
| C window scan | $O(n+m+r+(n-m+1)m)$ | Fixed ASCII table, $O(1)$ with respect to string lengths |
| Python Shift-And | $O((n+m+r)L)$ upper bound | $O(L)$ for a fixed alphabet |
| C Shift-And | $O(AL_{\max}+n+m+rL+nL)$ | $O(AL_{\max})$ reserved words |

For C, $A=128$, $w=64$, and $L_{\max}=79$. The reserved-array initialization and copy cost $O(AL_{\max})$ even for a short pattern. Active mapping and scan loops use only $L$ words. With storage sized to the pattern, the usual bitset bound is $O(m+(A+r+n)L)$ time and $O(AL)$ space.

Python integers can hold many bits, but their shifts and Boolean operations are not constant-time for arbitrarily long patterns. The stated bound includes word-wise work, including constructing the position masks. Bitset matching processes many candidate prefix states together; it should not be described as an unconditional $O(n)$ algorithm for unbounded pattern lengths.

## Example

For text `fool3e7bar`, pattern `leet`, and mappings `e` to `3`, `t` to `7`, and `t` to `8`, the window `l3e7` matches. Its positions use unchanged l, replaced e, unchanged e, and replaced t.

The two occurrences of e do not need to take the same action. Each position may independently stay unchanged or use one permitted replacement.

## Takeaway

The window scan is straightforward and useful as a correctness reference. Shift-And accelerates the same independent character tests by packing matching-prefix states into bits, while preserving the direction and single-use rule of replacements.
