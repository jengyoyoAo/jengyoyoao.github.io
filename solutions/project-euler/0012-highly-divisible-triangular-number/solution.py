from itertools import count


def divisors(value):
    total = 1
    factor = 2
    while factor * factor <= value:
        exponent = 0
        while value % factor == 0:
            value //= factor
            exponent += 1
        total *= exponent + 1
        factor += 1
    return total * 2 if value > 1 else total


for n in count(1):
    a, b = (n // 2, n + 1) if n % 2 == 0 else (n, (n + 1) // 2)
    if divisors(a) * divisors(b) > 500:
        print(a * b)
        break
