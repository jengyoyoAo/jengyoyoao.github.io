---
layout: "solution.njk"
tags: ["solution"]
platform: "project-euler"
problem_id: 39
title: "Integer Right Triangles"
date: "2027-01-01"
problem_url: "https://projecteuler.net/problem=39"
summary: "Find the perimeter up to 1,000 that gives the most distinct integer right triangles."
lead: "Find the perimeter up to 1,000 that gives the most distinct integer right triangles."
topic: "Pythagorean triples"
permalink: "online-judge/project-euler/problem-39.html"
solutions: [{"label":"Python","path":"solutions/project-euler/0039-integer-right-triangles/solution.py"},{"label":"C","path":"solutions/project-euler/0039-integer-right-triangles/solution.c"}]
---

## Key idea

Euclid’s formula generates a right triangle from integers $m>n>0$. Its sides are $m^2-n^2$, $2mn$, and $m^2+n^2$, so its perimeter is $2m(m+n)$.

For example, $(m,n)=(2,1)$ gives the triangle $(3,4,5)$. Count one triangle at perimeter 12 and one at every multiple of 12, since scaling all three sides preserves the right angle.

## Solution

{% solution solutions %}

Both programs print `840`, which has eight distinct triangles.

## Why it works

Every integer right triangle reduces to a unique primitive triple when we divide its sides by their greatest common divisor. Euclid’s formula generates each primitive triple once, up to the order of the legs, when $m$ and $n$ are coprime and have opposite parity. These restrictions prevent counting a scaled triangle twice.

The perimeter exceeds $2m^2$, which bounds the outer loop. For fixed $m$, increasing $n$ only increases the perimeter, so we can stop as soon as it exceeds the limit.

## Complexity

For limit $P$, there are $O(P)$ candidate pairs and each GCD takes $O(\log P)$ time. For a fixed $m$, at most $m$ pairs each mark at most $P/(2m^2)$ multiples. Summing over $m$ gives $O(P\log P)$ total time. The counts use $O(P)$ space.

## Takeaway

Generate each primitive triangle once, then use its perimeter as the step size for counting all scaled copies.
