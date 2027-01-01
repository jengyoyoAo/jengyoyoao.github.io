import sys
from math import prod

grid = [list(map(int, line.split())) for line in sys.stdin]
rows, cols = len(grid), len(grid[0])
best = 0
for row in range(rows):
    for col in range(cols):
        for dr, dc in [(0, 1), (1, 0), (1, 1), (1, -1)]:
            if 0 <= row + 3 * dr < rows and 0 <= col + 3 * dc < cols:
                product = prod(grid[row + k * dr][col + k * dc] for k in range(4))
                best = max(best, product)
print(best)
