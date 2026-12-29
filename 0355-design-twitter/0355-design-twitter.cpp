class Twitter {

    unordered_map<int, vector<pair<int,int>>> mp;
    int globalCounter;
    unordered_map<int, unordered_set<int>> following;

public:
    Twitter() { this->globalCounter = 1; }

    void postTweet(int userId, int tweetId) {
        mp[userId].push_back({globalCounter, tweetId});
        globalCounter++;
    }

    void addTweets(
        int userId,
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>>& q) {
        int size = mp[userId].size();
        int limit = 1;
        int index = size - 1;

        while (limit <= 10 && index >= 0) {
            auto element = mp[userId][index];
            q.push(element);

            if (q.size() > 10)
                q.pop();

            index--;
            limit++;    
        }
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> q;
        vector<int> ans;
        addTweets(userId,q);

        for(auto &i : following[userId]){
            addTweets(i,q);
        }

        while(!q.empty()){
            ans.push_back(q.top().second);
            q.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;
    }

    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        if (following[followerId].count(followeeId))
            following[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */