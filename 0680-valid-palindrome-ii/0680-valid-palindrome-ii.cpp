class Solution {

private:

    bool checkPalindrome(int st,int e,string s){
        if(st == e) return true;
        while(st < e){
            if(s[st] != s[e]) return false;
            st++;
            e--;
        }

        return true;
    }

public:
    bool validPalindrome(string s) {
        int save = 1;

        int st = 0;
        int e = s.length() - 1;

        while (st < e) {
            if (s[st] != s[e]) {
                return checkPalindrome(st+1,e,s) || checkPalindrome(st,e-1,s);
            } else {
                st++;
                e--;
            }
        }

        return true;
    }
};