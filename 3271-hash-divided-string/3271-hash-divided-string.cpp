class Solution {
public:
    string stringHash(string s, int k) {
        string result = "";
        int cnt = 0;


        for(int i = 0; i < s.length();i += k){
            int sum = 0;
            for(int j = i; j < (k+i);j++){
                sum += (s[j] - 'a');
            }
            sum %= 26;
            sum += 97;
            char ch = sum;
            result.push_back(ch);
        }

        return result;
    }
};