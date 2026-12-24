class Solution {

private:
    void smallerElement(vector<int>& nse, vector<int>& pse, vector<int>& nums) {
        stack<int> st1;
        stack<int> st2;

        int size = nums.size();

        for (int i = 0; i < size; i++) {
            while (!st1.empty() && nums[i] <= nums[st1.top()]) {
                st1.pop();
            }

            pse[i] = (st1.empty()) ? -1 : st1.top();
            st1.push(i);
        }

        for (int i = size - 1; i >= 0; i--) {
            while (!st2.empty() && nums[i] < nums[st2.top()]) {
                st2.pop();
            }

            nse[i] = (st2.empty()) ? size : st2.top();
            st2.push(i);
        }
    }

    void greaterElement(vector<int>& nge, vector<int>& pge, vector<int>& nums) {
        stack<int> st1;
        stack<int> st2;

        int size = nums.size();

        for (int i = 0; i < size; i++) {
            while (!st1.empty() && nums[i] > nums[st1.top()]) {
                st1.pop();
            }

            pge[i] = (st1.empty()) ? -1 : st1.top();
            st1.push(i);
        }

        for (int i = size - 1; i >= 0; i--) {
            while (!st2.empty() && nums[i] >= nums[st2.top()]) {
                st2.pop();
            }

            nge[i] = (st2.empty()) ? size : st2.top();
            st2.push(i);
        }
    }

public:
    long long subArrayRanges(vector<int>& nums) {
        int size = nums.size();
        vector<int> nse(size, 0), pse(size, 0), nge(size, 0), pge(size, 0);
        long long maxSum = 0;
        long long minSum = 0;

        greaterElement(nge, pge, nums);
        smallerElement(nse, pse, nums);

        for (int i = 0; i < size; i++) {
            maxSum += 1LL * nums[i] * (i - pge[i]) * (nge[i] - i);
            minSum += 1LL * nums[i] * (i - pse[i]) * (nse[i] - i);
        }

        return maxSum - minSum;
    }
};