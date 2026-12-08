class Solution:
    def minimumAverageDifference(self, nums: List[int]) -> int:
        total = sum(nums)
        left = 0
        mini = float('inf')
        ans = 0
        n = len(nums)

        for i in range(n):
            left += nums[i]
            right = total - left

            left_avg = left // (i + 1)
            right_avg = right // (n - i - 1) if i != n - 1 else 0

            diff = abs(left_avg - right_avg)

            if diff < mini:
                mini = diff
                ans = i

        return ans