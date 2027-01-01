class Solution:
    def matchReplacement(
        self, s: str, sub: str, mappings: list[list[str]]
    ) -> bool:
        n, m = len(s), len(sub)
        allowed = set(map(tuple, mappings))

        for i in range(n - m + 1):
            sub_s = s[i:i + m]
            for j in range(m):
                if sub[j] == sub_s[j]:
                    continue
                if (sub[j], sub_s[j]) not in allowed:
                    break
            else:
                return True
        return False
