class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int patternSize = pattern.length();
        int sLength = s.length();

        unordered_map<char, string> mp1;
        unordered_map<string, char> mp2;

        int patternIndex = 0;
        int sIndex = 0;
        int startIndex = 0;

        while (sIndex < sLength && patternIndex < patternSize) {
            if (s[sIndex] == ' ') {
                string temp = s.substr(startIndex, sIndex - startIndex);

                if (mp1.count(pattern[patternIndex])) {
                    if (mp1[pattern[patternIndex]] != temp)
                        return false;
                } else if (mp2.count(temp)) {
                    if (mp2[temp] != pattern[patternIndex])
                        return false;
                } else {
                    mp1[pattern[patternIndex]] = temp;
                    mp2[temp] = pattern[patternIndex];
                }

                patternIndex++;
                startIndex = sIndex + 1;
            }

            sIndex++;
        }

        string temp = s.substr(startIndex, sIndex - startIndex);

        if (mp1.count(pattern[patternIndex])) {
            if (mp1[pattern[patternIndex]] != temp)
                return false;
        } else if (mp2.count(temp)) {
            if (mp2[temp] != pattern[patternIndex])
                return false;
        }
        patternIndex++;
        if(patternIndex < patternSize && sIndex >= sLength) return false;
        if(patternIndex >= patternSize && sIndex < sLength) return false;
        return true;
        
    }
};    