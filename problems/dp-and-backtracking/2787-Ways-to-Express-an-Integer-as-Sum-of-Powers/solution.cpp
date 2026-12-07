// potd: 2025-08-12
// meta: difficulty=medium, ac=49.5%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfWays(int n, int x) {
        const int MOD = 1e9 + 7;
        vector<int> dp(n + 1, 0);
        dp[0] = 1;
        for (int base = 1; ; base++) {
            long long p = 1;
            for (int k = 0; k < x; k++) p *= base;
            if (p > n) break;
            for (int s = n; s >= p; s--) {
                dp[s] = (dp[s] + dp[s - p]) % MOD;
            }
        }
        return dp[n];
    }
};
