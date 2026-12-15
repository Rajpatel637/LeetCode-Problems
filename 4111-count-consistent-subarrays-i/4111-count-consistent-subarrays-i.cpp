class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int size = nums.size();
        int cnt = 0;
        for (int i = 0; i < size; i++) {
            int andVal = nums[i];
            int minVal = nums[i];

            for (int j = i + 1; j < size; j++) {
                andVal &= nums[j];
                minVal = min(minVal, nums[j]);

                if (andVal == minVal)
                    cnt++;
            }
        }

        return cnt + size;
    }
};