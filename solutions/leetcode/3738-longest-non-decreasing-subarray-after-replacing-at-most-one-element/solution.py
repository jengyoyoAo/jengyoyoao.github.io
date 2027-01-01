class Solution:
    def longestSubarray(self, nums: List[int]) -> int:
        n = len(nums)
        if n <= 2:
            return n

        l = [1] * n
        for i in range(1, n):
            if nums[i - 1] <= nums[i]:
                l[i] = l[i - 1] + 1

        r = [1] * n
        for i in range(n - 2, -1, -1):
            if nums[i] <= nums[i + 1]:
                r[i] = r[i + 1] + 1

        ans = max(l)

        for i in range(n):
            if i > 0:
                ans = max(ans, l[i - 1] + 1)
            if i < n - 1:
                ans = max(ans, r[i + 1] + 1)
            if 0 < i < n - 1 and nums[i - 1] <= nums[i + 1]:
                ans = max(ans, l[i - 1] + 1 + r[i + 1])

        return ans
