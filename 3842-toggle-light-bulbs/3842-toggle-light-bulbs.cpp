class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;

        vector<int> totalBulbs(100,0);
        int cnt = 0;

        for(int i = 0; i < bulbs.size();i++) totalBulbs[bulbs[i]-1]++;

        for(int i = 0; i < 100;i++) if(totalBulbs[i] % 2 != 0) ans.push_back(i+1);

        sort(ans.begin(),ans.end());

        return ans;

        
    }
};