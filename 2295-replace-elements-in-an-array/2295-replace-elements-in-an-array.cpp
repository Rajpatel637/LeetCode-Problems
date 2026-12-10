class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        int n = nums.size();
        int m = operations.size();

        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        int cnt = 0;

        for(int i = 0; i < m;i++){
            if(mp.count(operations[i][0])){
                int index = mp[operations[i][0]];
                nums[index] = operations[i][1];
                mp[operations[i][1]] = index; 
            }
        }

        return nums;
    }
};