class Solution {

public:
    int totalWaviness(int num1, int num2) {

        string temp = to_string(num1);
        int cnt = 0;

        

        for (int i = num1; i <= num2; i++) {
            string s = to_string(i);
            int size = s.length();

            if(size < 3) continue;

            for (int j = 1; j < size - 1; j++) {
                if (s[j] > s[j - 1] && s[j] > s[j + 1])
                    cnt++;
                else if (s[j] < s[j - 1] && s[j] < s[j + 1])
                    cnt++;
            }
        }

        return cnt;
    }
};