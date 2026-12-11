class Solution {

private:
    bool solve(string& s, string& t, int i, int j, int m, int n, int save,
               vector<vector<vector<int>>>& dp) {

        if (i < m && j >= n)
            return false;
        if ((i >= m && j < n) || (i >= m && j >= n))
            return true;

        if (dp[i][j][save] != -1)
            return dp[i][j][save];

        if (s[i] == t[j])
            return dp[i][j][save] = solve(s, t, i + 1, j + 1, m, n, save, dp);
        else if (save > 0) {
            bool take = solve(s, t, i + 1, j + 1, m, n, save - 1, dp);
            bool notTake = solve(s, t, i, j + 1, m, n, save, dp);

            return dp[i][j][save] = take || notTake;
        } else
            return dp[i][j][save] = solve(s, t, i, j + 1, m, n, save, dp);
    }

public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.length();
        int n = t.length();

        if (m > n)
            return false;

        int i = 0, k = 0;

        for (int j = 0; j < n; j++) {

            if (k < m && s[k] == t[j])
                k++;

            
                k = max(k, i + 1);

            if (i < m && s[i] == t[j]) {
                i++;
            }
        }

        if (k == m || i == m)
            return true;
        return false;
    }
};