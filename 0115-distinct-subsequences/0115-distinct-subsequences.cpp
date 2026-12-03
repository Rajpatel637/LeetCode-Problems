class Solution {

private:
    int disSub(string s, string t, int i, int j, vector<vector<int>>& dp) {
        if (j < 0)
            return 1;
        if (i < 0)
            return 0;

        if (dp[i][j] != -1)
            return dp[i][j];

        if (s[i] == t[j]) {
            return dp[i][j] = disSub(s, t, i - 1, j - 1, dp) +
                              disSub(s, t, i - 1, j, dp);
        } else {
            return dp[i][j] = disSub(s, t, i - 1, j, dp);
        }
    }

public:
    int numDistinct(string s, string t) {
        int m = s.length();
        int n = t.length();
        vector<int> prev(n + 1, 0);

        prev[0] = 1;

        for (int i = 1; i <= m; i++) {
            for (int j = n; j >= 1; j--) {
                if (s[i - 1] == t[j - 1]) {
                    prev[j] = min(1LL * (INT_MAX),1LL * prev[j - 1] + prev[j]);
                }
            }
        }
         return prev[n];
    };
};    