// potd: 2023-06-26
// lists: leetcode-75
// meta: difficulty=medium, ac=44.0%, tags=array, two-pointers, heap-priority-queue, simulation
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    ll totalCost(vector<int>& costs, int k, int candidates) {
        priority_queue<int, vector<int>, greater<int>> pqL, pqR;
        int l = 0, r = (int)costs.size() - 1; ll ans = 0;
        while (k--) {
            while ((int)pqL.size() < candidates && l <= r) pqL.push(costs[l++]);
            while ((int)pqR.size() < candidates && l <= r) pqR.push(costs[r--]);
            int a = pqL.empty() ? INT_MAX : pqL.top(), b = pqR.empty() ? INT_MAX : pqR.top();
            if (a <= b) { ans += a; pqL.pop(); } else { ans += b; pqR.pop(); }
        }
        return ans;
    }
};
