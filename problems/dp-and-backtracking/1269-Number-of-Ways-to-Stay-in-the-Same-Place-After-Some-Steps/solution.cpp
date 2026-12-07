// potd: 2023-10-15
// meta: difficulty=hard, ac=50.2%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numWays(int steps, int arrLen) {
        const ll MOD = 1e9 + 7;
        int maxPos = min(steps / 2, arrLen - 1);
        vector<ll> dp(maxPos + 1, 0);
        dp[0] = 1;
        for (int s = 0; s < steps; ++s) {
            vector<ll> nxt(maxPos + 1, 0);
            for (int i = 0; i <= maxPos; ++i) {
                nxt[i] = dp[i];
                if (i > 0) nxt[i] = (nxt[i] + dp[i - 1]) % MOD;
                if (i + 1 <= maxPos) nxt[i] = (nxt[i] + dp[i + 1]) % MOD;
            }
            dp = move(nxt);
        }
        return dp[0];
    }
};
