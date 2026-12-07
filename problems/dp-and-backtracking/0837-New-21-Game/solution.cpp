// potd: 2023-05-25, 2025-08-17 (2x)
// meta: difficulty=medium, ac=51.9%, tags=math, dynamic-programming, sliding-window, probability-and-statistics
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double new21Game(int n, int k, int maxPts) {
        if (k == 0 || n >= k - 1 + maxPts) return 1.0;
        vector<double> dp(n + 1, 0.0);
        dp[0] = 1.0;
        double winSum = 1.0, ans = 0.0;
        for (int i = 1; i <= n; ++i) {
            dp[i] = winSum / maxPts;
            if (i < k) winSum += dp[i];
            else ans += dp[i];
            if (i - maxPts >= 0) winSum -= dp[i - maxPts];
        }
        return ans;
    }
};
