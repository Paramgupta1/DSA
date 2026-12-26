import math

class Solution:
    def minOperations(self, nums: list[int], numsDivide: list[int]) -> int:
        g = numsDivide[0]

        for i in numsDivide:
            g = math.gcd(g, i)

        nums.sort()

        for i in range(len(nums)):
            if g % nums[i] == 0:
                return i

        return -1