class Solution {

public:
    string intToRoman(int num) {
        int cnt = 1;

        unordered_map<int, char> mp = {{1, 'I'},   {5, 'V'},   {10, 'X'},
                                       {50, 'L'},  {100, 'C'}, {500, 'D'},
                                       {1000, 'M'}};

        string s = "";

        while (num > 0) {

            int q = num % 10;

            if (cnt == 1) {
                if (q == 4 || q == 9) {
                    if (q == 4)
                        s = "IV" + s;
                    else
                        s = "IX" + s;
                } else {
                    if (q < 5) {
                        for (int i = 0; i < q; i++)
                            s = mp[1] + s;
                    } else {
                        for (int i = 0; i < (q - 5); i++)
                            s = mp[1] + s;

                        s = mp[5] + s;
                    }
                }

            } else if (cnt == 2) {
                if (q == 4 || q == 9) {
                    if (q == 4)
                        s = "XL" + s;
                    else
                        s = "XC" + s;
                } else {
                    if (q < 5) {
                        for (int i = 0; i < q; i++)
                            s = mp[10] + s;
                    } else {
                        for (int i = 0; i < (q - 5); i++)
                            s = mp[10] + s;
                        s = mp[50] + s;
                    }
                }

            } else if (cnt == 3) {
                if (q == 4 || q == 9) {
                    if (q == 4)
                        s = "CD" + s;
                    else
                        s = "CM" + s;
                } else {
                    if (q == 1)
                        s = mp[100] + s;
                    else if (q < 5) {
                        for (int i = 0; i < q; i++)
                            s = mp[100] + s;
                    } else {
                        for (int i = 0; i < (q - 5); i++)
                            s = mp[100] + s;
                        s = mp[500] + s;
                    }
                }

            } else {
                for (int i = 0; i < q; i++)
                    s = mp[1000] + s;
            }
            cnt++;
            num /= 10;
        }

        return s;
    }
};