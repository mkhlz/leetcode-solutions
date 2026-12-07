// potd: 2020-07-05, 2024-08-18 (2x)
// meta: difficulty=medium, ac=49.9%, tags=hash-table, math, dynamic-programming, heap-priority-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> dp(n, 1);
        int p2 = 0, p3 = 0, p5 = 0;
        for (int i = 1; i < n; ++i) {
            int nxt = min({dp[p2] * 2, dp[p3] * 3, dp[p5] * 5});
            dp[i] = nxt;
            if (nxt == dp[p2] * 2) ++p2;
            if (nxt == dp[p3] * 3) ++p3;
            if (nxt == dp[p5] * 5) ++p5;
        }
        return dp[n - 1];
    }
};
