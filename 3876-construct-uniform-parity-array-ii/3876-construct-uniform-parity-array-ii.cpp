class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int minElement = INT_MAX;
        int oddCount = 0;

        for(int i = 0;i < nums1.size();i++){
            if((nums1[i] & 1)) oddCount++;
            minElement = min(minElement,nums1[i]);
        }

        if(minElement & 1) return true;
        else {
            if(oddCount > 0) return false;
            else return true;
        }

        return false;
    }
};