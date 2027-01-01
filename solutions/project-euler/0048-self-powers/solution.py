modulus = 10**10
total = sum(pow(n, n, modulus) for n in range(1, 1001))
print(f"{total % modulus:010d}")
