class Solution {

private: 

    string solve(string s){
        string ans = "";
        int i = 0;

        while(i < s.length()){
            int cnt = 0;
            char currentChar = s[i];

            while(i < s.size() && s[i] == currentChar){
                cnt++;
                i++;
            }

            string k = to_string(cnt);
            ans += k;
            ans += currentChar;
        }
        return ans;
    }

public:
    string countAndSay(int n) {
        vector<string> dp(n,"");
        dp[0] = "1";
        for(int i = 1; i < n;i++){
            dp[i] = solve(dp[i-1]);
        }

        return dp[n-1];
    }
};