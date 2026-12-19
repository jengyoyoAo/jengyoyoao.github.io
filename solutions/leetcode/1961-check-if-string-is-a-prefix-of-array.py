class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        prefix = ""
        for w in words:
            prefix += w
            if prefix == s:
                return True
            if len(prefix) >= len(s):
                return False
        return False
