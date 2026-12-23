class Solution {

private:
    char shiftChar(char ch, int shift) {

        if (ch - shift < 'a') {
            int remaining = ch - 'a';
            return 'z' - (shift - remaining - 1);
        } else {
            return ch - shift;
        }
    }

    string change(int st, int e, int shift, string& s) {
        string temp = "";
        shift = shift % 26;
        for (int i = st; i <= e; i++) {
            temp += shiftChar(s[i], shift);
        }

        return temp;
    }

public:
    string decryptMessage(string s) {
        int r = 0;

        int size = s.length();
        int shiftLength = -1;
        int stringLength = 0;
        int startIndex = 0;
        string newStr = "";

        while (r < size) {
            if (s[r] == '#') {
                shiftLength = r + 1;
                stringLength = r - 1;
            }

            if (s[r] == ' ') {
                string temp = s.substr(shiftLength, (r - 1) - shiftLength + 1);
                int tempStr = stoi(temp);
                newStr +=
                    change(startIndex, stringLength, tempStr, s);
                newStr += ' ';
                startIndex = r + 1;
            }
            r++;
        }

        string temp = s.substr(shiftLength, size - shiftLength);
        int tempStr = stoi(temp);

        newStr +=
            change(startIndex, stringLength, tempStr, s);
        return newStr;
    }
};