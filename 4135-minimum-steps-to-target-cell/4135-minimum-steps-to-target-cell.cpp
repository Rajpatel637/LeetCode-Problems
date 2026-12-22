class Solution {

public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));

        vector<int> dr = {-1, 0, 1, 0};
        vector<int> dc = {0, 1, 0, -1};

        int steps = 0;

        queue<pair<int, int>> q;

        q.push({target[0], target[1]});

        visited[target[0]][target[1]] = true;

        while (!q.empty()) {
            int size = q.size();

            for (int i = 0; i < size; i++) {
                pair<int, int> cell = q.front();
                q.pop();
                int r = cell.first;
                int c = cell.second;

                for (int j = 0; j < 4; j++) {

                    if ((grid[r][c] >> j) & 1) {
                        int tr = r + dr[j];
                        int tc = c + dc[j];

                        if (tr < 0 || tc < 0 || tr >= m || tc >= n)
                            return steps + 1;

                        if (visited[tr][tc])
                            continue;

                        visited[tr][tc] = true;
                        q.push({tr, tc});
                    }
                }
            }
            steps++;
        }

        return -1;
    }
};