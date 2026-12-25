class Solution {
public:
    int flipLights(int n, int presses) {

        unordered_set<string> st;
        

        for(int mask = 0; mask < 16;mask++){
            int cnt = __builtin_popcount(mask);

            if(cnt > presses || (presses - cnt) % 2 != 0) continue;

            string s(n,'1');

            for(int j = 0; j < 4;j++){
                if((mask >> j) & 1){
                    for(int i = 0; i < n;i++){
                        if(j == 0) s[i] ^= 1;
                        if(j == 1 && (i+1) % 2 == 0) s[i] ^= 1;
                        if(j == 2 && (i +1) % 2 != 0) s[i] ^= 1;
                        if(j == 3 && (i % 3) == 0) s[i] ^= 1;
                    }
                }
            }

            st.insert(s);
        }

        return st.size();
    }
};