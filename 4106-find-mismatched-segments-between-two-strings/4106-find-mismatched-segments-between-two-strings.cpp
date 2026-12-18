class Solution {
public:
    vector<vector<string>> findMismatchedSegments(string s1, string s2) {
        int l = 0, r = 0;
        vector<vector<string>> ans;
        
        while(r < s2.size()){
            if(s1[l] != s2[r]){
                string temp1 = "";
                string temp2 = "";
                int t1 = l,t2 = r;
                while(s1[t1] != s2[t2]){
                    temp1.push_back(s1[t1]);
                    temp2.push_back(s2[t2]);
                    t1++;
                    t2++;
                }

                ans.push_back({temp1,temp2});
                l = t1;
                r = t2;
            }
            else{
                l++;
                r++;
            }
        }

        return ans;
    }
};