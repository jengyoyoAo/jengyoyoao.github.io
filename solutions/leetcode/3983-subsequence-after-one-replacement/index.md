---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 3983
title: Subsequence After One Replacement
date: "2026-12-11"
daily: "2026-12-11"
difficulty: medium
topic: Two pointers & compressed dynamic programming
summary: Track the longest matched prefix with zero or at most one replacement while scanning the target once. Includes my Python solution and a matching C implementation.
lead: Decide whether replacing at most one character can make s a subsequence of t.
problem_url: https://leetcode.com/problems/subsequence-after-one-replacement/
permalink: online-judge/leetcode/problem-3983.html
solutions:
  - label: Python
    path: solutions/leetcode/3983-subsequence-after-one-replacement/solution.py
  - label: C
    path: solutions/leetcode/3983-subsequence-after-one-replacement/solution.c
---

## Key idea

Scan the target string once and track two prefix lengths for the source string:

- $p_0$: the longest prefix matched without any replacement.
- $p_1$: the longest prefix matched with at most one replacement.

Keep both possibilities instead of immediately spending the replacement on the first mismatch. A mismatching target character can also be skipped, and the replacement may be more useful later.

If the source is longer than the target, it cannot become a subsequence because replacing a character does not change its length.

## Solution

{% solution solutions %}

The Python implementation preserves my screenshot algorithm and keeps the function declaration on one line. The C version performs the same updates in the same order, without allocating memory or modifying either string.

## Updating the two states

Let $n=|s|$ and $m=|t|$. For each target character $c$, there are three updates:

1. If $c$ matches the next character after the prefix tracked by $p_1$, extend that state by one without spending another replacement.
2. Consider matching the next character after the old $p_0$ prefix by replacing it with $c$. This reaches prefix length $p_0+1$; retain the larger value for $p_1$.
3. If $c$ matches the next character after the old $p_0$ prefix, extend $p_0$ without using a replacement.

Keeping the previous value of either state implicitly represents skipping $c$.

The second update does not require a mismatch. Replacing a character with itself is unnecessary but harmless, and the state allows at most one replacement rather than requiring exactly one.

## Why update order matters

The transition to $p_0+1$ must read the previous $p_0$, before the current target character advances it. Otherwise, one target character could incorrectly match two source positions.

For example, with source `ab` and target `ac`, updating $p_0$ first on the initial a would allow a transition straight to prefix length $2$, falsely claiming that a one-character target prefix matched both source characters. The actual answer for these full strings is true, but that intermediate state would be invalid.

The code extends the old $p_1$ first, then considers the replacement from the old $p_0$, then updates $p_0$. Thus each target character is used at most once in each candidate match.

## Why it works

After scanning any target prefix, each state stores the furthest source prefix reachable within its replacement budget. Initially both are zero, correctly representing an empty match.

For zero replacements, matching the next equal character extends the furthest prefix, while skipping preserves it. For at most one replacement, a match either extends an existing one-replacement-budget state with an equal character or extends a zero-replacement state by replacing its next character. These are exactly the transitions implemented by the updates.

Keeping only the furthest prefix for each budget is sufficient: any shorter source prefix is already contained in a match of a longer prefix using the same budget. If a shorter state can advance by one on a later target character, it reaches no farther than the longer state already retained, unless it was itself the longest state, in which case the code performs that extension.

By induction, both states remain correct. Reaching $p_1=n$ means all of the source can match in order with at most one replacement, so returning true is valid. If the scan finishes without reaching that length, no valid match exists.

The early return also ensures that the next iteration never starts with $p_0=n$: since $p_1\ge p_0$, the function would already have returned. Thus the unconditional candidate $p_0+1$ stays within the source length.

## Complexity

- **Time:** $O(n+m)$ overall for the C implementation, including `strlen` on both inputs. Python uses constant-time string lengths and scans at most $m$ characters, so its scan is $O(m)$. Both are linear in the input size.
- **Extra space:** $O(1)$ for two prefix lengths and a few scalar variables.

No prefix/suffix arrays or full dynamic-programming table are needed.

## Examples

For source `cat` and target `chat`, replacing the source’s a with h produces `cht`, which is a subsequence. Zero replacements also work because `cat` itself is a subsequence; the problem allows either choice.

For source `abc` and target `axc`, matching the a advances the zero-replacement state. The x can stand in for b using the replacement, and the final c completes the match.

For source `plane` and target `apple`, at most one replacement cannot resolve the remaining ordering and character mismatches, so the answer is false.

## Takeaway

Track one furthest matched prefix per replacement budget. This compresses the necessary dynamic-programming states into constant space, provided transitions read the previous states in the correct order.
