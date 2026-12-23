class Solution {
public:
    long long minCost(vector<int>& nums) {
        long long mini = LLONG_MAX;
        int l = 0, r = 0,n = nums.size();
        while(l < n-1){
            while(r+1 < n && nums[r+1] == nums[l]){
                r++;
            }

            if(r > 0 && l < n-1){
                long long cost = 1LL * (n-(r-l+1)) * nums[l];
                mini = min(mini,cost);
            }

            l = r+1;
            r = l;
        }

        return mini;
    }
};