class Solution {

private:
    void revStr(int s, int e, string& str) {

        while (s < e) {
            swap(str[s], str[e]);
            s++;
            e--;
        }
    }

public:
    int nextGreaterElement(int n) {
        string numStr = to_string(n);
        int index1 = -1;

        int size = numStr.size();

        for (int i = size - 2; i >= 0; i--) {
            if (numStr[i] < numStr[i + 1]) {
                index1 = i;
                break;
            }
        }

        if (index1 == -1)
            return -1;

        for (int i = size - 1; i >= 0; i--) {
            if (numStr[i] > numStr[index1]) {
                swap(numStr[i], numStr[index1]);
                break;
            }
        }

        revStr(index1 + 1, size - 1, numStr);

        long long num = stoll(numStr);

        return (num > INT_MAX) ? -1 : num;
    }
};