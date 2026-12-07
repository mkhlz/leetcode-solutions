// potd: 2024-12-12
// meta: difficulty=easy, ac=75.4%, tags=array, heap-priority-queue, simulation
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    ll pickGifts(vector<int>& gifts, int k) {
        priority_queue<int> pq(gifts.begin(), gifts.end());
        while (k--) { int x = pq.top(); pq.pop(); pq.push((int)sqrt(x)); }
        ll sum = 0; while (!pq.empty()) { sum += pq.top(); pq.pop(); }
        return sum;
    }
};
