// potd: 2022-10-02, 2023-12-26 (2x)
// meta: difficulty=medium, ac=62.8%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numRollsToTarget(int n, int k, int target) {
        const ll MOD = 1e9 + 7;
        vector<ll> dp(target + 1, 0);
        dp[0] = 1;
        for (int d = 0; d < n; ++d) {
            vector<ll> nxt(target + 1, 0);
            for (int s = 1; s <= target; ++s) {
                for (int f = 1; f <= k && f <= s; ++f) {
                    nxt[s] = (nxt[s] + dp[s - f]) % MOD;
                }
            }
            dp = move(nxt);
        }
        return dp[target];
    }
};
