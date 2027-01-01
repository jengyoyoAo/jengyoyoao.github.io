import sys

best = []
for line in sys.stdin:
    row = list(map(int, line.split()))
    parents = [0, *best, 0]
    best = [value + max(parents[j], parents[j + 1]) for j, value in enumerate(row)]
print(max(best))
