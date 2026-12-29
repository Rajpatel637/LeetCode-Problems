class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        
        if(nums.size() == 0) return {};
        int l = nums[0];

        int n = nums.size();
        vector<string> v;

        for (int i = 0; i < n - 1; i++) {
            if (nums[i + 1] != nums[i] + 1) {
                if (nums[i] == l)
                    v.push_back(to_string(l));
                else {
                    string temp = to_string(l);
                    temp += "->";
                    temp += to_string(nums[i]);
                    v.push_back(temp);
                }
                l = nums[i + 1];
            }
        }

        if (l == nums[n - 1])
            v.push_back(to_string(nums[n - 1]));
        else {
            string temp = to_string(l);
            temp += "->";
            temp += to_string(nums[n-1]);
            v.push_back(temp);
        }

        return v;
    }
};