from math import prod


def digit(position):
    offset = position - 1
    start = width = 1
    while offset >= 9 * start * width:
        offset -= 9 * start * width
        start *= 10
        width += 1
    index, column = divmod(offset, width)
    return int(str(start + index)[column])


print(prod(digit(10**k) for k in range(7)))
