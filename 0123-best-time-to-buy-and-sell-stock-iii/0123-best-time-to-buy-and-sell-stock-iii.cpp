class Solution {

private:
    
    int getSolve(vector<int>&prices,int i,bool buy,int cap,int n,vector<vector<vector<int>>>& dp){

        if(i == n) return 0;
        if(cap == 0) return 0;

        if(dp[i][buy][cap] != -1) return dp[i][buy][cap];

        if(buy){
            return dp[i][buy][cap] = max((-prices[i] + getSolve(prices,i+1,0,cap,n,dp)),(getSolve(prices,i+1,1,cap,n,dp)));
        }
        else{
            return dp[i][buy][cap] = max((prices[i] + getSolve(prices,i+1,1,cap-1,n,dp)),(getSolve(prices,i+1,0,cap,n,dp)));
        }
    }

public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> cur(2,vector<int>(3,0));
        vector<vector<int>> after(2,vector<int>(3,0));

        for(int i = n-1; i >= 0;i--){
            for(int j = 0; j <=1;j++){
                for(int k = 1; k <= 2;k++){

                    if(j){
                        cur[j][k] = max((-prices[i] + after[0][k]),after[1][k]);
                    }
                    else{
                       cur[j][k] = max((prices[i] + after[1][k-1]),after[0][k]);
                    }
                }
            }
            after = cur;
        }

        return after[1][2];
    }
};