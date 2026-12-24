class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int size = nums.size();

        stack<int> st;

        vector<int> nextGreater(size,0);

        for(int i = 2*size-1; i >= 0;i--){
            while(!st.empty() && nums[i%size] >= st.top()) st.pop();

            if(i < size){
                nextGreater[i] = (st.empty()) ? -1:st.top();
            }

            st.push(nums[i%size]);
        }

        return nextGreater;
    }
};