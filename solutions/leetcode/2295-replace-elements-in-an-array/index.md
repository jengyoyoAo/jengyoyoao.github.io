---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 2295
title: Replace Elements in an Array
date: "2026-12-10"
daily: "2026-12-10"
difficulty: medium
topic: Value-to-index lookup & simulation
summary: Track the index of each current value so every replacement updates one array position and two lookup entries. Includes my Python solution and a C implementation.
lead: Apply a sequence of value replacements while preserving the positions of the array’s distinct elements.
problem_url: https://leetcode.com/problems/replace-elements-in-an-array/
permalink: online-judge/leetcode/problem-2295.html
solutions:
  - label: Python
    path: solutions/leetcode/2295-replace-elements-in-an-array/solution.py
  - label: C
    path: solutions/leetcode/2295-replace-elements-in-an-array/solution.c
---

## Key idea

Repeatedly searching the whole array for the value to replace would take linear time per operation. Instead, maintain a lookup from each current value to its index. A replacement changes the value at that index, then transfers the lookup entry from the old value to the new one.

The problem guarantees that the old value exists and the new value is absent at the time of each operation. Combined with distinct initial values, this means each current value always has exactly one index.

## Solution

{% solution solutions %}

The Python version preserves my updated solution. `pos.pop(old)` retrieves the old value’s index and removes its entry together. The function updates and returns the original input list.

The C version uses a direct lookup array because all values are between $1$ and $10^6$. It stores index plus one, leaving zero to represent an absent value. This provides constant-time lookup without implementing a hash table.

The C function copies the input into a dynamically allocated result, applies the replacements to that copy, and frees the lookup array before returning. The caller owns the result and must free it. The original input and operation arrays are unchanged.

## Updating the lookup

Let an operation replace $\mathrm{old}$ with $\mathrm{new}$. If the old value is at index $\mathrm{idx}$:

1. Retrieve its index and remove the old lookup entry.
2. Write the new value into the same array position.
3. Record the new value at that index.

Removing obsolete entries keeps the lookup consistent with the current array. A previously removed value can later be introduced again, so every operation uses the current lookup rather than the initial one.

## Why it works

Initially, the lookup is correct because it records the position of every distinct array value.

Assume it is correct before an operation. The old value’s entry identifies exactly the position that must change. Replacing that element leaves every other array position unchanged. Removing the old entry and inserting the new one restores a correct lookup for the modified array; the guaranteed absence of the new value prevents a conflicting entry.

By induction, every operation changes the required element and maintains the invariant. The returned array therefore equals the result of applying all replacements in order.

## Complexity

Let $n$ be the array length, $m$ the number of operations, and $U=10^6$ the maximum allowed value.

- **Python time:** $O(n+m)$ expected, using expected constant-time dictionary operations.
- **Python extra space:** $O(n)$ for the lookup. The result reuses the input list.
- **C time:** $O(U+n+m)$, including zero-initializing the direct lookup array and copying the input.
- **C extra space:** $O(U)$ for the lookup, plus $O(n)$ for the returned result.

The direct lookup trades memory and initialization work for deterministic constant-time operations. A C hash table could instead achieve expected $O(n+m)$ time with $O(n)$ lookup space. The Python algorithm already has the optimal expected linear bound for processing the array and operations; the `pop` formulation simplifies the updates without changing that bound.

## Example

Start with $[1,2,4,6]$ and operations $[[1,3],[4,7],[6,1]]$:

| Operation | Changed index | Array afterward |
| --- | --- | --- |
| Replace $1$ with $3$ | $0$ | $[3,2,4,6]$ |
| Replace $4$ with $7$ | $2$ | $[3,2,7,6]$ |
| Replace $6$ with $1$ | $3$ | $[3,2,7,1]$ |

The last operation reintroduces $1$ at a different index. Its new lookup entry must point to index $3$, not its original index $0$.

## Takeaway

When values change but positions stay fixed, maintain the reverse lookup from value to position. Updating that lookup alongside the array avoids repeated searches and correctly handles replacement chains and reused values.
