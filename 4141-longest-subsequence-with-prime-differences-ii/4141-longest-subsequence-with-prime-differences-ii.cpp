class Solution {

private:
    vector<bool> getPrime(int n) {
        vector<bool> isPrime(n + 1, true);
        isPrime[0] = false;

        if (n >= 1)
            isPrime[1] = false;

        for (int i = 2; 1LL * i * i <= n; i++) {
            if (isPrime[i]) {
                for (long long j = 1LL * i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        return isPrime;
    }

public:
    int longestGoodSubsequence(vector<int>& nums) {
        int size = nums.size();
        int maxLength = 1;
        vector<int> dp(size, 1);
        int minElement = nums[0];
        int maxElement = nums[0];

        for (int i = 1; i < size; i++) {
            maxElement = max(maxElement, nums[i]);
            minElement = min(minElement, nums[i]);
        }

        int n = maxElement - minElement;

        vector<bool> isPrime = getPrime(n);

        for (int i = 1; i < size; i++) {
            for (int j = 0; j < i; j++) {
                if (isPrime[abs(nums[i] - nums[j])]) {
                    dp[i] = max(dp[i], 1 + dp[j]);
                    maxLength = max(maxLength, dp[i]);
                }
            }
        }

        return maxLength;
    }
};