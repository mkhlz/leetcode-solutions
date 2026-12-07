// meta: difficulty=medium, ac=46.0%, tags=hash-table, linked-list, design, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

class Twitter {
    int timer = 0;
    unordered_map<int, vector<pii>> tweets; // userId -> {time, tweetId}
    unordered_map<int, unordered_set<int>> following;

public:
    Twitter() {}

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timer++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        // {time, tweetId, authorId, idx}
        priority_queue<tuple<int, int, int, int>> pq;
        following[userId].insert(userId);

        for (int u : following[userId]) {
            if (!tweets[u].empty()) {
                int idx = (int)tweets[u].size() - 1;
                pq.push({tweets[u][idx].first, tweets[u][idx].second, u, idx});
            }
        }

        vector<int> feed;
        while (!pq.empty() && (int)feed.size() < 10) {
            auto [t, tid, u, idx] = pq.top();
            pq.pop();
            feed.push_back(tid);
            if (idx > 0) {
                pq.push({tweets[u][idx - 1].first, tweets[u][idx - 1].second, u, idx - 1});
            }
        }
        return feed;
    }

    void follow(int followerId, int followeeId) {
        following[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        if (followerId != followeeId) {
            following[followerId].erase(followeeId);
        }
    }
};
