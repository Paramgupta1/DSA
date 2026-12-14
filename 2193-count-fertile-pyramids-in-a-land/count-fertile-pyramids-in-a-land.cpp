class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> down(m, vector<int>(n, 0));
        vector<vector<int>> up(m, vector<int>(n, 0));

        
        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    down[i][j] = 1;

                    if (i + 1 < m && j - 1 >= 0 && j + 1 < n) {
                        down[i][j] += min({
                            down[i + 1][j - 1],
                            down[i + 1][j],
                            down[i + 1][j + 1]
                        });
                    }
                }
            }
        }

        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    up[i][j] = 1;

                    if (i - 1 >= 0 && j - 1 >= 0 && j + 1 < n) {
                        up[i][j] += min({
                            up[i - 1][j - 1],
                            up[i - 1][j],
                            up[i - 1][j + 1]
                        });
                    }
                }
            }
        }

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ans += max(0, down[i][j] - 1);
                ans += max(0, up[i][j] - 1);
            }
        }

        return ans;
    }
};