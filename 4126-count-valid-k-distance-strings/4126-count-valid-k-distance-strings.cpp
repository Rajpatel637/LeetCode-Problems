class Solution {
public:
    int countValidStrings(int n, int k) {
        const int mod = (1e9+7);
        unordered_map<int,int> mp;
        long long ans = 1;
        
        for(int i = 0; i < n-k;i++){
            if(mp.find(i) != mp.end()){
                if(i+k < n) mp[i+k] =  mp[i];
            }
            else{
                mp[i] = 26;
                if(i+k < n) mp[i+k] = 25;
                
            }
        }

        for(auto i : mp){
            ans = (ans * i.second) % mod;
            
        }

        if(mp.size() < n){
            int val = n - mp.size();
            for(int i = 0; i < val;i++){
                ans = (ans * 26) % mod;
            }
        }

        return ans;
    }
};