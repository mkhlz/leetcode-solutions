// meta: difficulty=medium, ac=35.8%, tags=array, dynamic-programming, backtracking, bit-manipulation, bitmask
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSessions(vector<int>& tasks, int sessionTime) {
        int n = tasks.size(), full = 1 << n;
        vector<pair<int, int>> dp(full, {n + 1, 0}); // {sessions, last_used}
        dp[0] = {1, 0};
        for (int mask = 0; mask < full; ++mask) {
            for (int i = 0; i < n; ++i) {
                if (mask & (1 << i)) continue;
                int nmask = mask | (1 << i);
                auto [sess, used] = dp[mask];
                pair<int, int> cand = (used + tasks[i] <= sessionTime)
                    ? make_pair(sess, used + tasks[i])
                    : make_pair(sess + 1, tasks[i]);
                dp[nmask] = min(dp[nmask], cand);
            }
        }
        return dp[full - 1].first;
    }
};
