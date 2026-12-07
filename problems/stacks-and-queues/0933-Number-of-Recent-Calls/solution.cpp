// potd: 2020-10-01
// lists: leetcode-75
// meta: difficulty=easy, ac=79.3%, tags=design, queue, data-stream
#include <bits/stdc++.h>
using namespace std;

class RecentCounter {
public:
    queue<int> q;
    // RecentCounter() { }
    int ping(int t) {
        q.push(t);
        while(!q.empty() && q.front() < t - 3000) q.pop();
        return (int)q.size();
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */