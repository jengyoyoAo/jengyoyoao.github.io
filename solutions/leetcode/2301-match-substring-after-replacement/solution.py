class Solution:
    def matchReplacement(
        self, s: str, sub: str, mappings: list[list[str]]
    ) -> bool:
        positions = {}
        for i, char in enumerate(sub):
            positions[char] = positions.get(char, 0) | (1 << i)

        masks = positions.copy()
        for old, new in mappings:
            masks[new] = masks.get(new, 0) | positions.get(old, 0)

        state = 0
        target = 1 << (len(sub) - 1)

        for char in s:
            state = ((state << 1) | 1) & masks.get(char, 0)
            if state & target:
                return True

        return False
