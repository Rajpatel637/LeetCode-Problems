class Solution {
public:
    int minimumBuckets(string hamsters) {
        int size = hamsters.length();
        vector<int> hash(size,0);

        if(hamsters == "H") return -1;
        else if(hamsters == ".")return 0;

        for (int i = 0; i < size; i++) {
            if (hamsters[i] == 'H')
                hash[i] = -1;
        }

        for (int i = 0; i < size; i++) {
            char ch = hamsters[i];
            if (ch == 'H') {
                if (i == 0 || i == size - 1) {
                    if (i == 0) {
                        if (hash[i + 1] == -1)
                            return -1;
                        else
                            hash[i + 1] = 1;
                    } else {
                        if (hash[i - 1] == -1)
                            return -1;
                        else
                            hash[i - 1] = 1;
                    }
                } else if (hash[i - 1] == 0 || hash[i + 1] == 0 || (hash[i+1] == -1 && hash[i-1] == -1)) {
 
                    if(hash[i+1] == -1 && hash[i-1] == -1) return -1;
                    if(hash[i+1] == 1 || hash[i-1] == 1) continue;

                    if (hash[i + 1] == 0)
                        hash[i + 1] = 1;
                    else
                        hash[i - 1] = 1;
                }

                
            }
        }
        int cnt = 0;
        bool flag = false;

        for (auto i : hash) {
            if (i == 1)
                cnt++;

            if(i == -1) flag = true;    
        }

        if (cnt == 0){
            if(flag) return -1;
            else return 0;
        }
            
        return cnt;
    }
};