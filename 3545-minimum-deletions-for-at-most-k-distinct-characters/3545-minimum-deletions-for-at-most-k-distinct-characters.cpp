class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> q;
        int cnt = 0;

        for(int i = 0; i < s.length();i++){
            mp[s[i]]++;
        }

        for(auto &it : mp){
            q.push({it.second,it.first});
        }

        if(q.size() - k > 0){
            while(q.size() > k){
                cnt += q.top().first;
                q.pop();
            }

            return cnt;
        }

        return 0;


    }
};