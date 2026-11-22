class Solution:
    def checkString(self, s: str) -> bool:
        met_b = False
        for c in s:
            if c == 'a' and met_b: return False
            if c == 'b': met_b = True
        return True
