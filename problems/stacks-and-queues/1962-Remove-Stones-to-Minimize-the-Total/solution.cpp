// potd: 2022-12-28
// meta: difficulty=medium, ac=66.4%, tags=array, greedy, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int> pq(piles.begin(), piles.end());
        while (k-- && !pq.empty()) {
            int x = pq.top(); pq.pop();
            pq.push(x - x / 2);
        }
        int sum = 0;
        while (!pq.empty()) { sum += pq.top(); pq.pop(); }
        return sum;
    }
};
