class Solution {
public:
    int titleToNumber(string columnTitle) {
        int size = columnTitle.length();
        int sum = 0;
        int index = size-1;
        for(int i = 0; i < size;i++){
            char ch = columnTitle[i];
            int value = (ch - 'A' + 1);
            sum += (value * pow(26,index));
            index--;
        }

        return sum;
    }
};