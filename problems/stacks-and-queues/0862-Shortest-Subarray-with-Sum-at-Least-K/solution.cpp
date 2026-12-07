// potd: 2024-11-17
// meta: difficulty=hard, ac=33.5%, tags=array, binary-search, queue, sliding-window, heap-priority-queue, prefix-sum, monotonic-queue
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int n = nums.size(), best = n + 1;
        vector<ll> pref(n + 1, 0);
        for (int i = 0; i < n; ++i) pref[i + 1] = pref[i] + nums[i];

        deque<int> dq;
        for (int i = 0; i <= n; ++i) {
            while (!dq.empty() && pref[i] - pref[dq.front()] >= k) {
                best = min(best, i - dq.front());
                dq.pop_front();
            }
            while (!dq.empty() && pref[dq.back()] >= pref[i]) dq.pop_back();
            dq.push_back(i);
        }
        return best <= n ? best : -1;
    }
};
