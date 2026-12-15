class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1) {

                    int r = i, c = j;

                    while(r < m && land[r][j] == 1)
                        r++;

                    while(c < n && land[i][c] == 1)
                        c++;

                    int bottom = r - 1;
                    int right = c - 1;

                    ans.push_back({i, j, bottom, right});

                    for(int x = i; x <= bottom; x++) {
                        for(int y = j; y <= right; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};