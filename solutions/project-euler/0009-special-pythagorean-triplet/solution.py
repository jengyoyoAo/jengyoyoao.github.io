s = 1000
for a in range(1, s // 3 + 1):
    b, remainder = divmod(s * (s - 2 * a), 2 * (s - a))
    c = s - a - b
    if remainder == 0 and a < b < c:
        print(a * b * c)
        break
