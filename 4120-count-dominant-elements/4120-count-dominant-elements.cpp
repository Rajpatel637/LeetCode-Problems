class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int size = nums.size();
        if(size == 1) return 1;
        else if(size == 2){
            int cnt = 0;
            if(nums[0] >= nums[1]) cnt++;
            if(nums[1] >= nums[0]) cnt++;
            return cnt;
        }
        else{
            int cnt = 0;
            if(nums[0] >= nums[1]) cnt++;
            if(nums[size-1] >= nums[size-2]) cnt++;

            for(int i = 1; i < size-1;i++){
                double avg = (nums[i-1] + nums[i+1]) / 2.0;
                if(nums[i] >= avg) cnt++;
            }
            return cnt;
        }

        return 0;

        
    }
};