class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        const int MOD = 1e9 + 7;

        sort(nums.begin(), nums.end());

        int n = nums.size();
        vector<int> power(n, 1);

        for (int i = 1; i < n; i++) {
            power[i] = (power[i - 1] * 2LL) % MOD;
        }

        int s = 0, e = n - 1;
        int ans = 0;

        while (s <= e) {
            if (nums[s] + nums[e] <= target) {
                ans = (ans + power[e - s]) % MOD;
                s++;
            }
            else {
                e--;
            }
        }

        return ans;
    }
};