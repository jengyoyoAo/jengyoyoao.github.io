products = set()
for a in range(1, 100):
    start = 1000 if a < 10 else 100
    for b in range(start, min(start * 10, 9999 // a + 1)):
        product = a * b
        digits = f"{a}{b}{product}"
        if len(digits) == 9 and set(digits) == set("123456789"):
            products.add(product)
print(sum(products))
