class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long temp = nums[0];
        int size = nums.size();
        vector<long long> prefixSum(size, 0);
        prefixSum[0] = temp;
        int minIndex = INT_MAX;
        long long minAvg = INT_MAX;

        for (int i = 1; i < size; i++) {
            temp += nums[i];
            prefixSum[i] = temp;
        }

        for (int i = 0; i < size; i++) {
            long long avg1 = prefixSum[i];
            avg1 /= (i + 1);
            long long avg2 = prefixSum[size - 1] - prefixSum[i];
            if (size - i - 1 > 0)
                avg2 /= (size - i - 1);

            long long ans = abs(avg1 - avg2);

            if (minAvg > ans) {
                minAvg = min(minAvg, ans);
                minIndex = i;
            }
        }

        return minIndex;
    }
};