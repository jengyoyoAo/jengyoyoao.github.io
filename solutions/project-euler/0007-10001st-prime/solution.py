from math import isqrt

count = 1
candidate = 1
while count < 10001:
    candidate += 2
    if all(candidate % d for d in range(3, isqrt(candidate) + 1, 2)):
        count += 1
print(candidate)
