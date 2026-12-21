class Solution {

private:
    int solve(int i, int prev, vector<int>& nums, vector<vector<int>>& dp) {
        if (i == nums.size())
            return 1;

        int ans = 0;

        if (dp[i][prev] != -1)
            return dp[i][prev];

        if (prev - 1 >= 1 && prev - 1 <= nums[i])
            ans = (ans + solve(i + 1, prev - 1, nums, dp)) % (int)(1e9 + 7);
        if (prev >= 1 && prev <= nums[i])
            ans = (ans + solve(i + 1, prev, nums, dp)) % (int)(1e9 + 7);
        if (prev + 1 >= 1 && prev + 1 <= nums[i])
            ans = (ans + solve(i + 1, prev + 1, nums, dp)) % (int)(1e9 + 7);

        return dp[i][prev] = ans;
    }

public:
    int countGoodArrays(vector<int>& nums) {

        int ans = 0;

        int maxi = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            maxi = max(maxi, nums[i]);
        }

        vector<vector<int>> dp(nums.size() + 1, vector<int>(maxi + 1, -1));

        for (int i = 1; i <= nums[0]; i++) {
            ans = (ans + solve(1, i, nums, dp)) % (int)(1e9 + 7);
        }

        return ans;
    }
};