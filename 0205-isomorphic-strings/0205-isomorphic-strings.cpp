class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int sLen = s.length();
        int tLen = t.length();

        unordered_map<char,char> mp1;
        unordered_map<char,char> mp2;
        
        if(sLen != tLen) return false; 

        for(int i = 0; i < sLen;i++){
            char ch1 = s[i];
            char ch2 = t[i];
            if(mp1.count(ch1)){
                if(mp1[ch1] != ch2) return false;
            }
            else if(mp2.count(ch2)) {
               if(mp2[ch2] != ch1) return false;
            }
            else{
                mp1[ch1] = ch2;
                mp2[ch2] = ch1;
            }
        }

        return true;
    }
};