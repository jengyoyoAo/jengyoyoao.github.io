import sys

names = sorted(line.strip() for line in sys.stdin)
total = 0
for position, name in enumerate(names, 1):
    value = sum(ord(letter) - ord("A") + 1 for letter in name)
    total += position * value
print(total)
