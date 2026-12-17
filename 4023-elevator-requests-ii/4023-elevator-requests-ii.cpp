class Solution {

private:
    long long minPenalty(int i, int j, int side, int start, vector<int>& down,
                         vector<int>& up,vector<vector<vector<long long>>>& dp) {

        if (i == down.size() && j == up.size())
            return 0;

        int curr = 0;
        if (i == 0 && j == 0)
            curr = start;
        else if (side == 0)
            curr = down[i - 1];
        else
            curr = up[j - 1];

        long long downPenalty = LLONG_MAX;
        long long upPenalty = LLONG_MAX;

        if(dp[i][j][side] != -1) return dp[i][j][side];

        if (i < down.size()) {
            downPenalty =
                1LL * abs(curr - down[i]) * (down.size() + up.size() - i - j) +
                minPenalty(i + 1, j, 0, start, down, up,dp);
        }

        if (j < up.size()) {
            upPenalty =
                1LL * abs(curr - up[j]) * (down.size() + up.size() - i - j) +
                minPenalty(i, j + 1, 1, start, down, up,dp);
        }

        return dp[i][j][side] = min(downPenalty, upPenalty);
    }

public:
    long long elevatorRequests(int n, int start, vector<int>& requests) {
        vector<int> up;
        vector<int> down;

        for (int i = 0; i < requests.size(); i++) {
            if (requests[i] < start)
                down.push_back(requests[i]);
            else if(requests[i] > start)
                up.push_back(requests[i]);
        }

        vector<vector<vector<long long>>> dp(down.size()+1,vector<vector<long long>>(up.size()+1,vector<long long>(2,-1)));

        sort(down.begin(), down.end(), greater<int>());
        sort(up.begin(), up.end());

        return minPenalty(0, 0, 0, start, down, up,dp);
    }
};