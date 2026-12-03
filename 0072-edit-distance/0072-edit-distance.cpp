class Solution {

private:
    int minDis(string& word1, string& word2, int i, int j,
               vector<vector<int>>& dp) {
        if (i < 0)
            return j + 1;
        if (j < 0)
            return i + 1;

        if (dp[i][j] != -1)
            return dp[i][j];

        if (word1[i] == word2[j])
            return dp[i][j] = minDis(word1, word2, i - 1, j - 1, dp);

        return dp[i][j] = 1 + min(minDis(word1, word2, i, j - 1, dp),
                                  min(minDis(word1, word2, i - 1, j, dp),
                                      minDis(word1, word2, i - 1, j - 1, dp)));
    }

public:
    int minDistance(string word1, string word2) {
        int m = word1.length();
        int n = word2.length();

        vector<int> prev(n+1,0);
        vector<int> curr(n+1,0);
        curr[0] = 1;

        for(int j = 0; j <= n;j++) prev[j] = j;

        for(int i = 1; i <= m;i++){
            curr[0] = i;
            for(int j = 1; j <= n;j++){
                if(word1[i-1] == word2[j-1]) curr[j] = prev[j-1];
                else curr[j] = 1 + min(curr[j-1],min(prev[j-1],prev[j]));
            }
            prev = curr;
        }

        return prev[n];
    }
};