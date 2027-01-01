def divisor_sums(limit):
    sums = [0] * limit
    for divisor in range(1, limit // 2 + 1):
        for multiple in range(2 * divisor, limit, divisor):
            sums[multiple] += divisor
    return sums


partners = divisor_sums(10000)
reverse = divisor_sums(max(partners) + 1)
print(sum(a for a, b in enumerate(partners) if a != b and reverse[b] == a))
