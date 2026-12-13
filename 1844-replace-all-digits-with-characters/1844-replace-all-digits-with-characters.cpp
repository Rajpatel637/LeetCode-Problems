class Solution {


private:
    char shift(char ch, char x){
        int temp = x - '0';
        return ch + temp;
    }

public:
    string replaceDigits(string s) {
        int size = s.length();

        for(int i = 1; i < size;i+=2){
            char ans = shift(s[i-1],s[i]);
            s[i] = ans;
        }

        return s;
    }
};