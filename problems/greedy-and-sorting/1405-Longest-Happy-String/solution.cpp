// potd: 2024-10-16
// meta: difficulty=medium, ac=65.7%, tags=string, greedy, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        priority_queue<pair<int, char>> pq;
        if (a > 0) pq.push({a, 'a'});
        if (b > 0) pq.push({b, 'b'});
        if (c > 0) pq.push({c, 'c'});
        string res;
        while (!pq.empty()) {
            auto [c1, ch1] = pq.top(); pq.pop();
            int n = res.size();
            if (n >= 2 && res[n - 1] == ch1 && res[n - 2] == ch1) {
                if (pq.empty()) break;
                auto [c2, ch2] = pq.top(); pq.pop();
                res.push_back(ch2);
                if (--c2 > 0) pq.push({c2, ch2});
                pq.push({c1, ch1});
            } else {
                res.push_back(ch1);
                if (--c1 > 0) pq.push({c1, ch1});
            }
        }
        return res;
    }
};
