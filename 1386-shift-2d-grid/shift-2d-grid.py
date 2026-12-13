class Solution:
    def shiftGrid(self, grid: list[list[int]], k: int) -> list[list[int]]:
        m = len(grid)
        n = len(grid[0])

        arr = [x for row in grid for x in row]

        k = k % (m * n)

        arr = arr[-k:] + arr[:-k] if k else arr

        ans = []

        for i in range(m):
            ans.append(arr[i*n:(i+1)*n])

        return ans