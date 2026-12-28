class Solution {
public:
    int minLights(vector<int>& lights) {
        int size = lights.size();
        vector<int> visible(size + 1, 0);

        for (int i = 0; i < size; i++) {
            if (lights[i]) {
                visible[max(0, i - lights[i])]++;
                visible[min(size - 1, i + lights[i]) + 1]--;
            }
        }

        int ans = 0;

        for (int i = 1; i < size; i++) {
            visible[i] += visible[i - 1];
        }

        for (int i = 0; i < size; i++) {
            if (visible[i] == 0) {

                ans++;
                i += 2;
            }
        }

        return ans;
    }
};