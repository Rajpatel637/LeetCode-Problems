class Solution {

public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n,0);
        vector<int> right(n,0);

        if(n == 1) return 1;

        left[0] = 1;
        right[n-1] = 1;

        int cnt = 1;

        for(int i =1; i < n;i++){
            if(nums[i-1] > nums[i]){
                cnt = 1;
                left[i] = cnt;
            }
            else{
                cnt++;
                left[i] = cnt;
            }
        }
        cnt = 1;

        for(int i = n-2; i >= 0;i--){
            if(nums[i] > nums[i+1]){
                cnt = 1;
                right[i] = cnt;
            }
            else{
                cnt++;
                right[i] = cnt;
            }
        }

        int maxLength = max(1 + left[n-2],1 + right[1]);

        for(int i = 1; i < n-1;i++){
            if(nums[i-1] <= nums[i+1]){
                maxLength = max(maxLength,1 + left[i-1] + right[i+1]);
            }
            else{
                maxLength = max(maxLength,1 + max(left[i-1],right[i+1]));
            }
        }

        return maxLength;

    }
};