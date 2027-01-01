---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 1844
title: Replace All Digits with Characters
date: "2026-12-13"
daily: "2026-12-13"
difficulty: easy
topic: String simulation
summary: Visit each odd index and shift the preceding letter by the value of the digit.
lead: Each letter and the digit immediately after it form an independent pair.
problem_url: https://leetcode.com/problems/replace-all-digits-with-characters/
permalink: online-judge/leetcode/problem-1844.html
solutions:
  - label: Python
    path: solutions/leetcode/1844-replace-all-digits-with-characters/solution.py
  - label: C
    path: solutions/leetcode/1844-replace-all-digits-with-characters/solution.c
---

## Key idea

Read the string in pairs. In `c3`, the digit asks us to move three letters forward from `c`, so the pair becomes `cf`. The problem guarantees that every shift stays within the lowercase alphabet.

## Solution

{% solution solutions %}

The C function edits the input buffer in place. Subtracting `'0'` converts a digit character to its numeric value. Adding that value to the preceding letter gives the replacement. The Python version makes the same edits in a list and joins the characters at the end.

## Example

For `a1b2c3d4e`, the pairs `a1`, `b2`, `c3`, and `d4` become `ab`, `bd`, `cf`, and `dh`. The final `e` has no digit after it, so the result is `abbdcfdhe`.

## Why it works

The loop visits every odd index exactly once. Its left neighbor has an even index, so it still holds the original letter when the loop reads it. Each digit therefore receives the shift specified by its own pair, and every original letter stays in place. A zero shift copies the preceding letter directly.

## Complexity

For a string of length $n$, both versions take $O(n)$ time. C uses $O(1)$ extra space. Python uses $O(n)$ extra space for the character list and result.

## Takeaway

Before allocating a second buffer, check which characters each update needs to read. Here, each replacement reads an even-indexed letter and overwrites only the digit beside it. The original letter is always available, so the C solution can safely reuse the input buffer.
