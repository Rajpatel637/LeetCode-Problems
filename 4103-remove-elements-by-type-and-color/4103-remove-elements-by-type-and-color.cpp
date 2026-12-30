class Solution {
public:
    bool canRemoveAll(vector<int>& types, vector<int>& colors,
                      vector<int>& groupSize) {
        stack<pair<int, pair<int, int>>> st;

        int size = types.size();

        for (int i = 0; i < size; i++) {
            if (!st.empty() && st.top().second.first == types[i] &&
                st.top().second.second == colors[i]) {
                st.top().first++;
            } else {
                st.push({1, {types[i], colors[i]}});
            }

            if (st.top().first == groupSize[st.top().second.first]) {
                st.pop();
            }
        }

        return st.empty();
    }
};