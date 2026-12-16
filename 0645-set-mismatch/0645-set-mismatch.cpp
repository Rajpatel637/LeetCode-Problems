class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();

        long long sum = 1LL * n * (n + 1) / 2;
        int arrSum = 0;
        int duplicate = 0;

        for (int i = 0; i < n; i++) {
            if (i < n - 1 && nums[i] == nums[i + 1])
                duplicate = nums[i];
            arrSum += nums[i];
        }

        int missing = sum - arrSum + duplicate;

        return {duplicate, missing};
    }
};