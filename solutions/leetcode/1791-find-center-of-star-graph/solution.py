class Solution:
    def findCenter(self, edges: list[list[int]]) -> int:
        p = edges[0][0]
        return p if p in edges[1] else edges[0][1]
