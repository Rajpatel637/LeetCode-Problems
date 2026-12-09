class Solution {

private:
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;
        

        int m = s.length();
        int n = sub.length();
        int repChar = mappings.size();

        for(int i = 0; i < mappings.size();i++){
            mp[mappings[i][0]].insert(mappings[i][1]); 
        }

        for (int i = 0; i <= (m - n); i++) {
            bool flag = true;
            for (int j = 0; j < n;j++){
                if(s[i+j] != sub[j]){
                    if(!mp.count(sub[j]) || !mp[sub[j]].count(s[i+j]) || repChar == 0){
                       flag = false;
                       break;
                    }
                }
            }

            if(flag) return true;
        }

        return false;
    }
};