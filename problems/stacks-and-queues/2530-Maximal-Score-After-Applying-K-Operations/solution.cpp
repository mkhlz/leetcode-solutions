// potd: 2024-10-14
// meta: difficulty=medium, ac=64.2%, tags=array, greedy, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    ll maxKelements(vector<int>& nums, int k) {
        priority_queue<int> pq(nums.begin(), nums.end());
        ll score = 0;
        while (k--) { int x = pq.top(); pq.pop(); score += x; pq.push((x + 2) / 3); }
        return score;
    }
};
