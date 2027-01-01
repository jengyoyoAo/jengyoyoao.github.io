import sys
from collections import deque

window = deque()
product = 1
best = 0
for line in sys.stdin:
    for digit in map(int, line.strip()):
        if digit == 0:
            window.clear()
            product = 1
            continue
        if len(window) == 13:
            product //= window.popleft()
        window.append(digit)
        product *= digit
        if len(window) == 13:
            best = max(best, product)
print(best)
