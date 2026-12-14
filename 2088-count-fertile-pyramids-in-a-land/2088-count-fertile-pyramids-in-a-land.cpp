class Solution {

private:
    int solve(int i, int j, bool flag, int r, int c, vector<vector<int>>& grid,
              vector<vector<vector<int>>>& dp) {
        if (i >= r || j >= c || i < 0 || j < 0)
            return 0;

        if (dp[i][j][flag] != -1)
            return dp[i][j][flag];

        if (grid[i][j] == 0)
            return dp[i][j][flag] = 0;

        int nextRow = (flag) ? (i + 1) : (i - 1);
        int left = solve(nextRow, j - 1, flag, r, c, grid, dp);
        int middle = solve(nextRow, j, flag, r, c, grid, dp);
        int right = solve(nextRow, j + 1, flag, r, c, grid, dp);

        return dp[i][j][flag] = 1 + min(left, (min(middle, right)));
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        int r = grid.size();
        int c = grid[0].size();
        int cnt = 0;
        vector<vector<vector<int>>> dp(
            r, vector<vector<int>>(c, vector<int>(2, -1)));

        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {

                if (grid[i][j]) {
                    int normal = solve(i, j, true, r, c, grid, dp);
                    int inverse = solve(i, j, false, r, c, grid, dp);
                    cnt += (normal - 1) + (inverse - 1);
                }
            }
        }

        return cnt;
    }
};