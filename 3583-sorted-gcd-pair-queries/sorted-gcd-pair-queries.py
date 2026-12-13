class Solution:
    def gcdValues(self, nums: list[int], queries: list[int]) -> list[int]:
        from math import gcd

        n = len(nums)
        mx = max(nums)

        freq = [0] * (mx + 1)

        for x in nums:
            freq[x] += 1

        count = [0] * (mx + 1)

        for i in range(mx, 0, -1):
            c = 0
            for j in range(i, mx + 1, i):
                c += freq[j]

            count[i] = c * (c - 1) // 2

            for j in range(2 * i, mx + 1, i):
                count[i] -= count[j]

        prefix = [0] * (mx + 1)

        for i in range(1, mx + 1):
            prefix[i] = prefix[i - 1] + count[i]

        ans = []

        for q in queries:
            l, r = 1, mx

            while l < r:
                mid = (l + r) // 2

                if prefix[mid] > q:
                    r = mid
                else:
                    l = mid + 1

            ans.append(l)

        return ans