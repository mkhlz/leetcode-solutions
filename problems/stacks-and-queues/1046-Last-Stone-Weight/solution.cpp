// potd: 2020-04-12, 2022-04-07, 2023-04-24 (3x)
// meta: difficulty=easy, ac=66.9%, tags=array, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(), stones.end());
        while (pq.size() > 1) {
            int y = pq.top(); pq.pop();
            int x = pq.top(); pq.pop();
            if (y > x) pq.push(y - x);
        }
        return pq.empty() ? 0 : pq.top();
    }
};
