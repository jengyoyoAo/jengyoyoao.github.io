small = [0, 3, 3, 5, 4, 4, 3, 5, 5, 4, 3, 6, 6, 8, 8, 7, 7, 9, 8, 8]
tens = [0, 0, 6, 6, 5, 5, 5, 7, 6, 6]


def letters(n):
    hundreds, rest = divmod(n, 100)
    count = small[hundreds] + len("hundred") if hundreds else 0
    if hundreds and rest:
        count += len("and")
    if rest < 20:
        return count + small[rest]
    return count + tens[rest // 10] + small[rest % 10]


print(sum(letters(n) for n in range(1, 1000)) + len("onethousand"))
