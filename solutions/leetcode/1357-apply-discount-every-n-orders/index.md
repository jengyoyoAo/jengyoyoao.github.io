---
layout: solution.njk
tags: [solution]
platform: leetcode
problem_id: 1357
title: Apply Discount Every n Orders
date: "2026-11-30"
daily: "2026-11-30"
difficulty: medium
topic: Hash map & stateful simulation
summary: Look up product prices, multiply by quantities, and apply the discount once every n bills. Includes completed Python and C implementations.
lead: Maintain a cashier that applies a percentage discount to every nth customer’s entire bill.
problem_url: https://leetcode.com/problems/apply-discount-every-n-orders/
permalink: online-judge/leetcode/problem-1357.html
solutions:
  - label: Python
    path: solutions/leetcode/1357-apply-discount-every-n-orders/solution.py
  - label: C
    path: solutions/leetcode/1357-apply-discount-every-n-orders/solution.c
---

## Key idea

Store each product’s unit price by its ID. For each bill, multiply every purchased product’s unit price by its quantity and add the results. Keep a counter across calls, applying the percentage discount whenever the counter reaches the configured interval, then reset it.

The counter tracks customers, not product types or total quantities. One call creates one bill regardless of how many items it contains.

## Solution

{% solution solutions %}

The Python code completes my screenshot draft: it consistently uses the price dictionary, includes quantities, stores a customer counter, and supplies the missing discount condition. The configured discount is read from the object so it remains available in later calls.

The C version uses a direct price array because valid product IDs are between $1$ and $200$. Product IDs are array indices, not positions in the constructor’s input arrays. The constructor copies the prices, and the free function releases the allocated cashier. Input arrays are unchanged.

## Calculating a bill

Let $q$ be the number of product types in a bill. Its subtotal is

$$
B=\sum_{j=0}^{q-1}\mathrm{price}[\mathrm{product}[j]]\cdot\mathrm{amount}[j].
$$

For discount percentage $d$, a discounted customer pays

$$
B\cdot\frac{100-d}{100}.
$$

In C, using $100.0$ makes this floating-point division. Integer division would incorrectly turn most discount multipliers into zero. No rounding is required by the problem; return the calculated amount directly.

## Tracking every nth customer

Let $n$ be the discount interval. Initialize $\mathrm{count}=0$. After calculating each subtotal, increment the counter. When $\mathrm{count}=n$, apply the discount and reset the counter to zero.

Incrementing before the comparison ensures that the first discounted customer is number $n$. Resetting starts the next group, so customers $n,2n,3n,\ldots$ receive the discount. If $n=1$, every customer receives it.

A discount of $0$ leaves the amount unchanged; a discount of $100$ makes the selected bill zero. The customer counter still advances in both cases.

## Why it works

The constructor associates each product ID with its corresponding unit price. Each bill visits all purchased product types exactly once, adding their unit prices multiplied by quantities, so the subtotal is correct.

Before each call, the counter is the number of completed customers since the previous discount, or since initialization. Incrementing it accounts for the current customer. Reaching $n$ identifies exactly the last customer in a group of $n$, and resetting preserves the invariant for the next group. Other customers retain their full subtotal.

Thus both the bill calculation and the schedule of discounts match the rules for every call.

## Complexity

Let $p$ be the number of catalog products, $q$ the number of product types in the current bill, and $U=200$ the maximum product ID.

- **Python construction:** $O(p)$ time and space for the dictionary.
- **Python bill:** $O(q)$ expected time with dictionary lookups and $O(1)$ additional space per call.
- **C construction:** $O(U+p)$ time and $O(U)$ space for the initialized direct price table. With the fixed ID bound, the table has constant size.
- **C bill:** $O(q)$ time and $O(1)$ additional space per call.

## Example

Suppose $n=3$, the discount is $50\%$, and product IDs $1$ and $2$ cost $100$ and $200$ respectively. A customer buying one unit of product $1$ and two units of product $2$ has subtotal $100+2\cdot200=500$.

For six identical orders, the returned amounts are $[500,500,250,500,500,250]$. The third and sixth customers receive the discount.

## Takeaway

Separate the fixed catalog from the changing customer counter. A price lookup handles each item efficiently, while a small amount of persistent state controls the discount schedule.
