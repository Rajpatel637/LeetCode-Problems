class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> mp = {{'I', 1},   {'V', 5},   {'X', 10},
                                       {'L', 50},  {'C', 100}, {'D', 500},
                                       {'M', 1000}};

        int i = 0;
        int sum = 0;

        while (i < s.length()) {

            if (s[i] == 'I' || s[i] == 'C' || s[i] == 'X') {
                if (s[i] == 'I') {
                    if (s[i + 1] == 'V') {
                        sum += 4;
                        i += 2;
                    }

                    else if (s[i + 1] == 'X') {
                        sum += 9;
                        i += 2;
                    }

                    else {
                        sum += mp[s[i]];
                        i++;
                    }

                } else if (s[i] == 'X') {
                    if (s[i + 1] == 'L') {
                        sum += 40;
                        i += 2;
                    } else if (s[i + 1] == 'C') {
                        sum += 90;
                        i += 2;
                    } else {
                        sum += mp[s[i]];
                        i++;
                    }

                } else if (s[i] == 'C') {
                    if (s[i + 1] == 'D') {
                        sum += 400;
                        i += 2;
                    } else if (s[i + 1] == 'M') {
                        sum += 900;
                        i += 2;
                    } else {
                        sum += mp[s[i]];
                        i++;
                    }
                }

                continue;
            }

            sum += mp[s[i]];
            i++;
        }

        return sum;
    }
};