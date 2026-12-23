class Solution {

private:
    long long solve(int l, int r, long long cnt, int n, string& s,
                    unordered_set<char>& st) {
        if (l == n)
            return cnt;

        if (r < n) {
            st.insert(s[r]);
            cnt += st.size();
            return solve(l, r + 1, cnt, n, s, st);
        }

        st.clear();
        return solve(l + 1, l + 1, cnt, n, s, st);
    }

public:
    long long appealSum(string s) {
        vector<int> last(26, -1);
        vector<int> dp(s.length(), 0);

        dp[0] = 1;
        last[s[0] - 'a'] = 0;

        for (int i = 1; i < s.length(); i++) {
            int ch = s[i] - 'a';
            dp[i] = dp[i - 1] + (i - last[ch]);
            last[ch] = i;
        }

        long long sum = 0;

        for (int i = 0; i < dp.size(); i++) {
            sum += dp[i];
        }

        return sum;
    }
};