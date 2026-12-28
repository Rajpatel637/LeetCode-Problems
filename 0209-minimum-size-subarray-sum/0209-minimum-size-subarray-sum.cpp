class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int l = 0, r = 0;
        int size = nums.size();
        int minLength = INT_MAX;

        long long sum = 0;

        while(r < size){
            sum += nums[r];
            while(sum >= target){
                minLength = min(r-l+1,minLength);
                sum -= nums[l];
                l++;
            }
            
            r++;
        }

        return (minLength == INT_MAX) ? 0 : minLength;
    }
};