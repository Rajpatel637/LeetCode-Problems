class Solution {

private:
    void nge(vector<int>& nums2, unordered_map<int, int>& ans) {
        int size = nums2.size();
        stack<int> st;

        for (int i = size - 1; i >= 0; i--) {
            while (!st.empty() && nums2[i] > st.top())
                st.pop();

            ans[nums2[i]] = (st.empty()) ? -1 : st.top();
            st.push(nums2[i]);
        }
    }

public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> st;
        int size1 = nums1.size();
        unordered_map<int, int> nextGreater;

        nge(nums2, nextGreater);

        for (int i = 0; i < size1; i++) {
            nums1[i] = nextGreater[nums1[i]];
        }

        return nums1;
    }
};