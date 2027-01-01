---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 1961
title: Check If String Is a Prefix of Array
date: "2026-12-19"
daily: "2026-12-19"
difficulty: easy
topic: String matching
summary: Scan the words in order and check whether the target ends at a word boundary.
lead: A prefix of the array consists of one or more complete words starting at index zero.
problem_url: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
permalink: online-judge/leetcode/problem-1961.html
solutions:
  - label: Python
    path: solutions/leetcode/1961-check-if-string-is-a-prefix-of-array/solution.py
  - label: C
    path: solutions/leetcode/1961-check-if-string-is-a-prefix-of-array/solution.c
---

## Key idea

Read the words from left to right while tracking the next character of the target. A mismatch rules out every longer prefix because appending words preserves all earlier characters. Check for success each time a complete word has matched.

## Solution

{% solution solutions %}

Python appends each word and checks equality before checking whether the accumulated length has reached the target length. C compares characters directly and advances its local pointer into the target. If the target ends halfway through a word, its null terminator differs from the next letter and the function returns false.

## Example

With `["i", "love", "leetcode", "apples"]`, the target `"iloveleetcode"` ends exactly after the third word, so the answer is true. The shorter target `"iloveleet"` matches every letter up to its end, but stops inside `"leetcode"`, so the answer is false.

## Why it works

After each completed word, the characters consumed from the target equal the concatenation of all words read so far. Reaching the end of the target at that moment proves that this array prefix is a match. If every word has been consumed and target characters remain, all possible prefixes have been checked.

## Complexity

Let $n$ be the target length and $m$ the total number of characters in the words. With nonempty words, C takes $O(1+\min(n,m))$ time and $O(1)$ extra space. For Python, if $k$ words are appended and the final accumulated length is $p$, copying the growing string can take $O(kp)$ time in total, with $O(p)$ peak extra space.

## Takeaway

Keep track of both kinds of progress. Matching a character advances the target pointer. Finishing a word creates a valid stopping point. Placing the success check just outside the inner loop captures that distinction.
