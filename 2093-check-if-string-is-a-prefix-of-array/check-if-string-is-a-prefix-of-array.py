class Solution:
    def isPrefixString(self, s: str, words: List[str]) -> bool:
        op = ""

        for i in words:
            op += i

            if op == s:
                return True

            if len(op) > len(s):
                return False

        return False