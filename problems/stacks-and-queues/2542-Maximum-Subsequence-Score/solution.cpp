// potd: 2023-05-24
// lists: leetcode-75
// meta: difficulty=medium, ac=55.2%, tags=array, greedy, sorting, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    ll maxScore(vector<int>& nums1, vector<int>& nums2, int k) {
        int n = nums1.size();
        vector<pair<int, int>> pairs(n);
        for (int i = 0; i < n; ++i) pairs[i] = {nums2[i], nums1[i]};
        sort(pairs.rbegin(), pairs.rend());
        priority_queue<int, vector<int>, greater<int>> pq;
        ll sum = 0, best = 0;
        for (auto& [b, a] : pairs) {
            pq.push(a); sum += a;
            if ((int)pq.size() > k) { sum -= pq.top(); pq.pop(); }
            if ((int)pq.size() == k) best = max(best, sum * b);
        }
        return best;
    }
};
