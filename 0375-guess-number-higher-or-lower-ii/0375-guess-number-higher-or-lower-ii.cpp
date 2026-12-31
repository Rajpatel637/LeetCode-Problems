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
        vector<vector<int>> dp(n+2,vector<int>(n+2,0));
        // return solve(1,n,dp);

        for(int i = n;i >= 1;i--){
            for(int j = i+1; j <= n;j++){
                int ans = INT_MAX;
                for(int k = i; k <= j;k++){
                    int left = dp[i][k-1];
                    int right = dp[k+1][j];

                    ans = min(ans,k+max(left,right));
                }
                dp[i][j] = ans;
            }
        }

        return dp[1][n];


    }
};