class Solution:
    def arrayChange(self, nums: list[int], operations: list[list[int]]) -> list[int]:
        pos = {num: i for i, num in enumerate(nums)}

        for a, b in operations:
            j = pos[a]
            nums[j] = b

            pos[b] = j
            del pos[a]

        return nums