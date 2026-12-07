// meta: difficulty=medium, ac=69.8%, tags=array, binary-search, design, queue, data-stream
#include <bits/stdc++.h>
using namespace std;

class HitCounter {
    queue<int> q;

public:
    HitCounter() {}

    void hit(int timestamp) {
        q.push(timestamp);
    }

    int getHits(int timestamp) {
        while (!q.empty() && q.front() <= timestamp - 300) q.pop();
        return q.size();
    }
};
