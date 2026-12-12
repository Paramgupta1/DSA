class Solution:
    def smallestUniqueSubarray(self, nums: List[int]) -> int:
        n = len(nums)
        names = [nums]

        half = 1

        while 2 * half <= n:
            prev = names[-1]
            ids = {}
            curr = []

            for i in range(len(prev) - half):
                key = (prev[i], prev[i + half])

                if key not in ids:
                    ids[key] = len(ids)

                curr.append(ids[key])

            names.append(curr)
            half *= 2

        def check(length):
            k = length.bit_length() - 1
            shift = length - (1 << k)

            block = names[k]
            freq = {}

            for i in range(n - length + 1):
                key = (block[i], block[i + shift])
                freq[key] = freq.get(key, 0) + 1

            return 1 in freq.values()

        low, high = 1, n

        while low < high:
            mid = (low + high) // 2

            if check(mid):
                high = mid
            else:
                low = mid + 1

        return low