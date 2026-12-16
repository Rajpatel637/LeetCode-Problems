class Solution {

private:
    long long solve(int i, int n, bool flag, vector<int>& nums,
                    vector<vector<long long>>& dp) {
        if (i == n)
            return 0;

        long long takeOne = 0;
        long long takeTwo = (flag) ? LLONG_MIN : LLONG_MAX;

        if(dp[i][flag] != LLONG_MIN) return dp[i][flag];

        if (flag) {

            bool flagOne = (nums[i] % 3 == 0) ? !flag : flag;
            takeOne = nums[i] + solve(i + 1, n, flagOne, nums, dp);

            if (i + 1 < n) {
                bool flagTwo = flag;
                flagTwo =
                    ((nums[i] + nums[i + 1]) % 3 == 0) ? !flagTwo : flagTwo;
                takeTwo = 1LL * nums[i] + nums[i + 1] +
                          solve(i + 2, n, flagTwo, nums, dp);
            }

            return dp[i][flag] = max(takeOne, takeTwo);
        } else {

            bool flagOne = (nums[i] % 3 == 0) ? !flag : flag;
            takeOne = 1LL * -nums[i] + solve(i + 1, n, flagOne, nums, dp);

            if (i + 1 < n) {
                bool flagTwo = flag;
                flagTwo =
                    ((nums[i] + nums[i + 1]) % 3 == 0) ? !flagTwo : flagTwo;
                takeTwo = -(nums[i] + nums[i + 1]) +
                          solve(i + 2, n, flagTwo, nums, dp);
            }

            return dp[i][flag] = min(takeTwo, takeOne);
        }
    }

public:
    long long maxDifference(vector<int>& nums) {
        int n = nums.size();
        vector<vector<long long>> dp(n, vector<long long>(2, LLONG_MIN));

        return solve(0, n, true, nums, dp);
    }
};