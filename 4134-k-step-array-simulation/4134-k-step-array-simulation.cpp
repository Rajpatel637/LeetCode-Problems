class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updated = nums;
        int size = nums.size();

        for(int i = 0; i < k;i++){
            for(int j = 0; j < size;j++){
                if(j > 0){
                    if(nums[j] > nums[j-1]){
                        updated[j]++;
                    }
                }

                if(j < size-1){
                    if(nums[j] <= nums[j+1]){
                        updated[j]--;
                    }
                }
            }
            nums = updated;
        }

        return updated;
    }
};