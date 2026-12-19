class Solution:
    def largestComponentSize(self, nums: List[int]) -> int:
        parent = list(range(len(nums)))
        size = [1] * len(nums)

        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])
            return parent[x]

        def union(a, b):
            pa = find(a)
            pb = find(b)

            if pa != pb:
                parent[pa] = pb
                size[pb] += size[pa]

        factor_map = {}

        for i, num in enumerate(nums):
            d = 2
            while d * d <= num:
                if num % d == 0:
                    if d in factor_map:
                        union(i, factor_map[d])
                    else:
                        factor_map[d] = i

                    while num % d == 0:
                        num //= d

                d += 1

            if num > 1:
                if num in factor_map:
                    union(i, factor_map[num])
                else:
                    factor_map[num] = i

        return max(size[find(i)] for i in range(len(nums)))