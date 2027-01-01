from math import gcd, isqrt

limit = 1000
counts = [0] * (limit + 1)

for m in range(2, isqrt(limit // 2) + 1):
    for n in range(1, m):
        perimeter = 2 * m * (m + n)
        if perimeter > limit:
            break
        if (m + n) % 2 == 0 or gcd(m, n) != 1:
            continue
        for p in range(perimeter, limit + 1, perimeter):
            counts[p] += 1

print(max(range(1, limit + 1), key=counts.__getitem__))
