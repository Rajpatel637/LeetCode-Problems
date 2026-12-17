class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if(n <=2) return n;
        vector<int> left(n,0);
        vector<int> right(n,0);
        left[0] = 1;
        if(n >= 2) {
            left[1] = 2;;
            right[n-2] = 2;
        }
        right[n-1] = 1;
        

        for(int i = 2; i < n;i++){
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                left[i] = left[i-1] + 1;
            }else{
                left[i] = 2;
            }
        }


        for(int i = n-3; i >= 0;i--){
            if(nums[i] - nums[i+1] == nums[i+1] - nums[i+2]){
                right[i] = right[i+1] + 1;
            }else{
                right[i] = 2;
            }
        }

        int maxLength = 1 + max(left[n-2],right[1]);

        for(int i = 1; i < n-1;i++){
             
            int sum = nums[i-1] + nums[i+1];

            if(sum % 2 == 0){
                int val = sum / 2;
                int diff = val - nums[i-1];

                bool leftMatch = (i == 1 || nums[i-1] - nums[i-2] == diff);
                bool rightMatch = (i == n-2 || nums[i+2] - nums[i+1] == diff);

                if(leftMatch && rightMatch){
                    maxLength = max(maxLength,left[i-1] + right[i+1] + 1);
                }
                else if(leftMatch){
                    maxLength = max(maxLength , left[i-1] + 2);
                }
                else if(rightMatch){
                    maxLength = max(maxLength,right[i+1]+2);
                }
            }
            
            maxLength = max(maxLength,1 + max(left[i-1],right[i+1]));
        }

        return maxLength;
    }
};