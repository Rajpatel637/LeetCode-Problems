class Solution {

private:

    int rev(int n){
        int ans = 0;


        while(n > 0){
            int q = n % 10;

            ans = (ans * 10) + q;
            n /= 10;
        }

        return ans;
    }

public:
    int findMirrorException(vector<int>& nums) {
        vector<int> st(101,0);
        
        for(int i = 0; i < nums.size();i++){
            st[nums[i]] = 1;
        }

        for(int i = 0; i < nums.size();i++){
            int revNum = rev(nums[i]);

            if(st[revNum] == 0) return nums[i];

            if(st[revNum]) st[revNum] = -1;
            else if(st[revNum] == -1) return nums[i];
        }

        return -1;

    }
};