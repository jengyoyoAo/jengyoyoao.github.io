---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 8
title: "Largest Product in a Series"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=8"
topic: "Sliding window"
summary: "Find the largest product of 13 consecutive digits in a 1,000-digit number."
lead: "Find the largest product of 13 consecutive digits in a 1,000-digit number."
permalink: "online-judge/project-euler/problem-8.html"
solutions: [{"label": "Python", "path": "solutions/project-euler/0008-largest-product-in-a-series/solution.py"}, {"label": "C", "path": "solutions/project-euler/0008-largest-product-in-a-series/solution.c"}]
---

## Key idea

Keep a window of at most 13 digits. A zero ends the current run, so clear the window and restart the product at 1.

## Input

The 1,000 digits form one number. Windows can cross line breaks. The file begins with these lines.

```text
73167176531330624919225119674426574742355349194934
96983520312774506326239578318016984801869478851843
```

[Download input.txt](/solutions/project-euler/0008-largest-product-in-a-series/input.txt) and save it beside the solution. Run either version from that directory.

```sh
python3 solution.py < input.txt
```

```sh
cc -std=c11 -O2 solution.c -o solution
./solution < input.txt
```

## Solution

{% solution solutions %}

Both programs print `23514624000`.

## Why it works

Within a nonzero run, dividing out the oldest digit is exact. Every positive candidate appears once when its last digit arrives. A window containing zero cannot improve the initial best of zero.

## Complexity

For n digits and width w, the scan takes $O(n)$ time and $O(w)$ space, plus one input line in Python.

## Takeaway

A reset on zero avoids dividing by zero. The largest possible product, $9^{13}$, needs more than 32 bits.
