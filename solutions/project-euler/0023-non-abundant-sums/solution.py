limit = 28124
sums = [0] * limit
for divisor in range(1, limit // 2 + 1):
    for multiple in range(2 * divisor, limit, divisor):
        sums[multiple] += divisor
abundant = [n for n in range(1, limit) if sums[n] > n]
possible = bytearray(limit)
for i, a in enumerate(abundant):
    for j in range(i, len(abundant)):
        total = a + abundant[j]
        if total >= limit:
            break
        possible[total] = 1
print(sum(n for n in range(1, limit) if not possible[n]))
