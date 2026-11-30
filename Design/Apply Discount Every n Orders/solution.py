class Cashier:

    def __init__(self, n: int, discount: int, products: list[int], prices: list[int]):
        self.prices = {products[i]: prices[i] for i in range(len(products))}
        self.discount = discount
        self.customer = 1
        self.n = n

    def getBill(self, products: list[int], amounts: list[int]) -> float:
        bill = sum(self.prices[product] * amount for amount, product in zip(amounts, products))
        if self.customer % self.n == 0:
            bill = bill * (100 - self.discount) / 100
        self.customer += 1
        return bill


# Your Cashier object will be instantiated and called as such:
# obj = Cashier(n, discount, products, prices)
# param_1 = obj.getBill(product,amount)
