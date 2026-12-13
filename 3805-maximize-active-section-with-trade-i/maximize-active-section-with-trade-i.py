class Solution:
    def maxActiveSectionsAfterTrade(self, s: str) -> int:
        total = s.count('1')

        zeros = []
        i = 0

        while i < len(s):
            if s[i] == '0':
                j = i

                while j < len(s) and s[j] == '0':
                    j += 1

                zeros.append(j - i)
                i = j
            else:
                i += 1

        mx = 0

        for i in range(len(zeros) - 1):
            mx = max(mx, zeros[i] + zeros[i + 1])

        return total + mx