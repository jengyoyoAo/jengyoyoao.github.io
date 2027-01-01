from math import factorial

values = [factorial(d) for d in range(10)]
total = 0
for n in range(10, 7 * values[9] + 1):
    if sum(values[int(d)] for d in str(n)) == n:
        total += n
print(total)
