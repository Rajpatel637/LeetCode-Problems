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

        vector<vector<int>> dp(m+1,vector<int>(n+1,-1));

        return cardMatch(s,p,m-1,n-1,dp);
    }
};