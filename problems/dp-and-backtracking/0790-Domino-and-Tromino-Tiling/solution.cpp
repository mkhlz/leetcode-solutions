// potd: 2021-12-10, 2022-12-24, 2025-05-05 (3x)
// lists: leetcode-75, dynamic-programming
// meta: difficulty=medium, ac=51.2%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numTilings(int n) {
        const ll MOD = 1e9 + 7;
        if (n <= 2) return n;
        vector<ll> dp(n + 1, 0);
        dp[0] = 1; dp[1] = 1; dp[2] = 2;
        for (int i = 3; i <= n; ++i) {
            dp[i] = (2 * dp[i - 1] + dp[i - 3]) % MOD;
        }
        return dp[n];
    }
};
