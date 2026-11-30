class Solution {
public:
    int minRange(int a, int b, int c) {
        vector<int> ans(3);
        ans[0] = a;
        ans[1] = b;
        ans[2] = c;

        sort(ans.begin(),ans.end());

        return min(ans[1],ans[2]-ans[0]);
    }
};