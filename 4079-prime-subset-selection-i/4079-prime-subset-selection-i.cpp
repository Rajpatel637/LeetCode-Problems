class Solution {

private:
    vector<int> getPrime(int n) {
        vector<bool> temp(n + 1, true);
        temp[0] = 0;
        temp[1] = 0;

        for (int i = 2; 1LL * i * i <= n; i++) {
            if (temp[i]) {
                for (long long j = 1LL * i * i; j <= n; j += i) {
                    temp[j] = false;
                }
            }
        }

        vector<int> ans;
        for (int i = 2; i <= n; i++) {
            if (temp[i])
                ans.push_back(i);
        }

        return ans;
    }

public:
    vector<int> maxPrimes(int n, int s) {
        vector<int> prime = getPrime(n);

        long long sum = 0;

        vector<int> v;

        for (int i = 0; i < prime.size(); i++) {

            if (sum + prime[i] <= s) {
                v.push_back(prime[i]);
                sum += prime[i];
            } else {
                break;
            }
        }

        return v;
    }
};