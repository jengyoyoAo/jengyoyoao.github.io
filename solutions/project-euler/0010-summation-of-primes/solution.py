from math import isqrt

limit = 2_000_000
prime = bytearray([1]) * limit
prime[:2] = bytes(2)
for p in range(2, isqrt(limit - 1) + 1):
    if prime[p]:
        for multiple in range(p * p, limit, p):
            prime[multiple] = 0
print(sum(i for i in range(limit) if prime[i]))
