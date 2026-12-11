class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
        n, m = len(s), len(t)

        if n > m:
            return False

        p0 = p1 = 0

        for c in t:
            if p1 < n and s[p1] == c:
                p1 += 1

            p1 = max(p1, p0 + 1)

            if p0 < n and s[p0] == c:
                p0 += 1

            if p1 == n:
                return True

        return p1 == n
