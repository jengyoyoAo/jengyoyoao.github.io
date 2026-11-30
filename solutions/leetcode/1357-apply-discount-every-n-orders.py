class Cashier:
    def __init__(self, n: int, discount: int, products: list[int], prices: list[int]):
        self.n = n
        self.discount = discount
        self.dic = {product: price for product, price in zip(products, prices)}
        self.count = 0

    def getBill(self, product: list[int], amount: list[int]) -> float:
        bill = 0
        for product_id, quantity in zip(product, amount):
            bill += self.dic[product_id] * quantity
        self.count += 1
        if self.count == self.n:
            bill *= (100 - self.discount) / 100
            self.count = 0
        return bill
