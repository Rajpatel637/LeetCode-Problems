class Solution {

private:
    int findParent(int x, unordered_map<int, int>& mp) {
        int temp = x;

        while (mp.count(x)) {
            x = mp[x];
        }

        if (mp.count(temp))
            mp[temp] = x;

        return x;
    }

    int solve(int i, int j, vector<int>& nums, unordered_map<int, int>& mp) {
        if (i >= j)
            return 0;

        if (nums[i] == nums[j]) {
            return 0 + solve(i + 1, j - 1, nums, mp);
        } else {
            if (mp.find(nums[i]) != mp.end() || mp.find(nums[j]) != mp.end()) {
                nums[i] = findParent(nums[i], mp);
                nums[j] = findParent(nums[j], mp);
                if (nums[i] == nums[j])
                    return solve(i + 1, j - 1, nums, mp);
                else {
                    mp[nums[i]] = nums[j];
                    nums[i] = nums[j];

                    return 1 + solve(i + 1, j - 1, nums, mp);
                }

            } else {
                mp[nums[i]] = nums[j];
                nums[i] = nums[j];
                return 1 + solve(i + 1, j - 1, nums, mp);
            }
        }
    }

public:
    int minOperations(vector<int>& nums) {
        unordered_map<int, int> mp;
        return solve(0, nums.size() - 1, nums, mp);
    }
};