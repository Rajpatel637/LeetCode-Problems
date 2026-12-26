class Solution {
public:
    string convertToTitle(int columnNumber) {
        string str = "";

        while (columnNumber > 0) {
            int q = columnNumber % 26;

            int num = columnNumber / 26;

            if (q == 0) {
                q = 26;
                num--;
            }

            str.push_back('A' + (q - 1));
            columnNumber = num;
        }

        reverse(str.begin(),str.end());

        return str;
    }
};