---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 32
title: "Pandigital Products"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=32"
topic: "Digit masks"
summary: "Sum the distinct products whose multiplicand, multiplier and product together use digits 1 through 9 exactly once."
lead: "Sum the distinct products whose multiplicand, multiplier and product together use digits 1 through 9 exactly once."
permalink: "online-judge/project-euler/problem-32.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0032-pandigital-products/solution.py"}, {"label": "C", "path": "solutions/project-euler/0032-pandigital-products/solution.c"}]
---

## Key idea

Only two shapes can work. Multiply a one-digit number by four digits, or two digits by three. In both cases the product must have four digits.

## Solution

{% solution solutions %}

Both programs print `45228`.

## Why it works

If the factors have s digits combined, the product has s or s − 1 digits. The only way to total nine is $s = 5$ with a four-digit product. A set or a boolean table prevents duplicate products from contributing twice.

## Complexity

For P candidate pairs and d total digits, the scan takes $O(Pd)$ time. The table has 10,000 slots in C. Python stores only matching products and temporary digits.

## Takeaway

A digit-count argument removes most pairs before any digit checks.
