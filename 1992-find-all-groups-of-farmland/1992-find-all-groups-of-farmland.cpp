class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> group;

        for (int i = 0; i < m; i++) {

            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1 && (i == 0 || land[i - 1][j] == 0) &&
                    (j == 0 || land[i][j - 1] == 0)) {
                    int r = i;
                    int c = j;

                    while (r < m && land[r][j])
                        r++;

                    while (c < n && land[i][c])
                        c++;

                    group.push_back({i, j, r - 1, c - 1});
                }
            }
        }

        return group;
    }
};