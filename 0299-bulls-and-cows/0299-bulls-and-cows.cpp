class Solution {
public:
    string getHint(string secret, string guess) {
        unordered_map<char, pair<int, unordered_set<int>>> mp;
        int bulls = 0;
        int cows = 0;

        for (int i = 0; i < secret.length(); i++) {
            mp[secret[i]].first++;
            mp[secret[i]].second.insert(i);
        }

        for (int i = 0; i < guess.length(); i++) {
            if (mp.count(guess[i]) && mp[guess[i]].first > 0) {
                if (mp[guess[i]].second.count(i)) {
                    bulls++;
                    mp[guess[i]].first--;
                }
            }
        }

        for (int i = 0; i < guess.length(); i++) {
            if(secret[i] == guess[i]) continue;
            if (mp.count(guess[i]) && mp[guess[i]].first > 0) {
                cows++;
                mp[guess[i]].first--;
            }
        }

        return to_string(bulls) + "A" + to_string(cows) + "B";
    }
};