class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxProd = nums[0];
        int minProd = nums[0];
        int maxi = nums[0];

        for(int i = 1; i < nums.size();i++){
            int a = maxProd * nums[i];
            int b = minProd * nums[i];

            maxProd = max(a,max(b,nums[i]));
            minProd = min(a,min(b,nums[i]));
            maxi = max(maxi,maxProd);
        }

        return maxi;
    }
};