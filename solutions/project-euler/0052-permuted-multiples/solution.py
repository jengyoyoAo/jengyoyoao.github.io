def smallest_permuted_multiple():
    start = 1
    while True:
        upper = (10 * start - 1) // 6
        for x in range(start, upper + 1):
            digits = sorted(str(x))
            if all(sorted(str(k * x)) == digits for k in range(2, 7)):
                return x
        start *= 10


print(smallest_permuted_multiple())
