from math import isqrt

limit = 1_000_000
prime = bytearray([1]) * limit
prime[:2] = bytes(2)
for p in range(2, isqrt(limit - 1) + 1):
    if prime[p]:
        for multiple in range(p * p, limit, p):
            prime[multiple] = 0


def truncatable(n):
    place = 10
    while place < n:
        if not prime[n // place] or not prime[n % place]:
            return False
        place *= 10
    return True


matches = [n for n in range(11, limit) if prime[n] and truncatable(n)]
assert len(matches) == 11
print(sum(matches))
