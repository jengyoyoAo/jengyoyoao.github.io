from math import isqrt

limit = 1_000_000
prime = bytearray([1]) * limit
prime[:2] = bytes(2)
for p in range(2, isqrt(limit - 1) + 1):
    if prime[p]:
        for multiple in range(p * p, limit, p):
            prime[multiple] = 0

count = 0
for n in range(2, limit):
    if not prime[n]:
        continue
    digits = str(n)
    if all(prime[int(digits[k:] + digits[:k])] for k in range(1, len(digits))):
        count += 1
print(count)
