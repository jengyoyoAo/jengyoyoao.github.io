length = [0] * 1_000_000
length[1] = 1
best = 1
for start in range(2, len(length)):
    value = start
    steps = 0
    while value >= start:
        value = 3 * value + 1 if value % 2 else value // 2
        steps += 1
    length[start] = steps + length[value]
    if length[start] > length[best]:
        best = start
print(best)
