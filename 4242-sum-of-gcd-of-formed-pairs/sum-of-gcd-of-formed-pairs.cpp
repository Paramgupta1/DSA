class Solution {
public:
    long long gcdSum(vector<int>& nums) {
        vector<int> v;
        int mx = 0;

        for(int i = 0; i < nums.size(); i++) {
            mx = max(mx, nums[i]);
            v.push_back(gcd(nums[i], mx));
        }

        sort(v.begin(), v.end());

        int l = 0, r = v.size() - 1;
        long long ans = 0;

        while(l < r) {
            ans += gcd(v[l], v[r]);
            l++;
            r--;
        }

        return ans;
    }
};