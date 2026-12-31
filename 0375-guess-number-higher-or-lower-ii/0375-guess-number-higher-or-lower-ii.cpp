class Solution {

private:

    int solve(int low,int high,vector<vector<int>>& dp){
        if(low >= high) return 0;
        if(dp[low][high] != -1) return dp[low][high];
        int ans = INT_MAX;

        for(int i = low; i <= high;i++){
            int left = solve(low,i-1,dp);
            int right = solve(i+1,high,dp);

            ans = min(ans,i + max(left,right));
        }
        return dp[low][high] = ans;
    }

public:
    int getMoneyAmount(int n) {
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
        return solve(1,n,dp);
    }
};