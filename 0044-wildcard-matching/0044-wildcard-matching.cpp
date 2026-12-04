class Solution {

private:
    bool cardMatch(string& s, string& p, int i, int j,vector<vector<int>>& dp) {

        if (i < 0 && j < 0)
            return true;
        if(i >= 0 && j < 0) return false;    
        if (i < 0 && j >= 0) {
            for (int k = j; k >= 0; k--) {
                if (p[k] != '*')
                    return false;
            }
            return true;
        }

        if(dp[i][j] != -1) return dp[i][j];

        if (s[i] == p[j] || p[j] == '?')
            return dp[i][j] = cardMatch(s, p, i - 1, j - 1,dp);

        if (p[j] == '*') {
            return dp[i][j] = cardMatch(s, p, i - 1, j,dp) || cardMatch(s, p, i, j - 1,dp);
        }

        return dp[i][j] = false; // if s[i] != s[j]
    }

public:
    bool isMatch(string s, string p) {
        int m = s.length();
        int n = p.length();

        vector<vector<bool>> dp(m+1,vector<bool>(n+1,0));

        dp[0][0] = 1;
        for(int i = 1; i <= m;i++) dp[i][0] = 0;
        for(int j = 1; j <= n;j++){
            bool flag = true;
            for(int k = 1; k <= j;k++){
                if(p[k-1] != '*'){
                    flag = false;
                    break;
                }
            }
            dp[0][j] = flag;
        }

        for(int i = 1; i <= m;i++){
            for(int j = 1; j <= n;j++){
                if(s[i-1] == p[j-1] || p[j-1] == '?'){
                    dp[i][j] = dp[i-1][j-1]; 
                }
                else if(p[j-1] == '*'){
                    dp[i][j] = dp[i-1][j] | dp[i][j-1];
                }
                else{
                    dp[i][j] = 0;
                }
            }
        }

        return dp[m][n];
    }
};