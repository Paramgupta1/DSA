class Solution:
    def findMirrorException(self, nums: List[int]) -> int:
        s = set(nums)

        for x in nums:
            n = x
            rev = 0

            while n > 0:
                rev = rev * 10 + n % 10
                n //= 10

            if rev not in s:
                return x

        return -1