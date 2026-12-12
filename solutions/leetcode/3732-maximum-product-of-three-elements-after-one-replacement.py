from heapq import nlargest


class Solution:
    def maxProduct(self, nums: list[int]) -> int:
        first, second = nlargest(2, map(abs, nums))
        return first * second * 100_000
