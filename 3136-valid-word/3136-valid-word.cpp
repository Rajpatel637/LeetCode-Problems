class Solution {
public:
    bool isValid(string word) {
        int size = word.length();
        if (size < 3)
            return false;
        bool vowel = false;
        bool consonant = false;
        bool val = false;

        for (int i = 0; i < size; i++) {
            char ch = word[i];
            if (ch >= '0' && ch <= '9')
                val = true;
            else if (ch == '@' || ch == '#' || ch == '$') {
                return false;
            } else {
                ch = tolower(ch);
                if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' ||
                    ch == 'u')
                    vowel = true;
                else
                    consonant = true;
            }
        }

        if (vowel && consonant)
            return true;
        return false;
    }
};