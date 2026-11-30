class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int size = rain.size();
        vector<string> ans(size);
        int alice = 0;
        int bob = 0;

        for (int i = 0; i < size; i++) {
            if (rain[i]) {
                if (i < size-1 && rain[i+1]) {
                    if(alice == bob) {
                        ans[i] = "Alice";
                        alice++;
                    }
                    else if(alice < bob) {
                        ans[i] = "Alice";
                        alice++;
                    }
                    else {
                        ans[i] = "Bob";
                        bob++;
                    }
                }
                else {
                    ans[i] = "Bob";
                    bob++;
                } 
            }
            else{
                ans[i] = "None";
            }
        }

        return ans;
    }
};