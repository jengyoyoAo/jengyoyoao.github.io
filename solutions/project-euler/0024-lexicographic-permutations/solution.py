from math import factorial

digits = list("0123456789")
rank = 999999
answer = []
while digits:
    index, rank = divmod(rank, factorial(len(digits) - 1))
    answer.append(digits.pop(index))
print("".join(answer))
