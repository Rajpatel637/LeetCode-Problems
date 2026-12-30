class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt = 0;
        int size = arr.size();
        unordered_map<string,int> mp;

        for(int i = 0; i < size;i++){
            mp[arr[i]]++;
        }

        for(int i = 0; i < size;i++){
            if(mp[arr[i]] == 1){
                cnt++;
                if(cnt == k) return arr[i];
            }
        }

        return "";
    }
};