def palindrome(text):
    return text == text[::-1]


print(
    sum(
        n
        for n in range(1, 1000000, 2)
        if palindrome(str(n)) and palindrome(format(n, "b"))
    )
)
