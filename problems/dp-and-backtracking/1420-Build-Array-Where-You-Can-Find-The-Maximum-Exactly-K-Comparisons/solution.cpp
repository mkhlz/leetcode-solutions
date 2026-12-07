// potd: 2023-10-07
// meta: difficulty=hard, ac=65.2%, tags=dynamic-programming, prefix-sum
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numOfArrays(int n, int m, int k) {
        const ll MOD = 1e9 + 7;
        vector<vector<ll>> dp(m + 1, vector<ll>(k + 1, 0));
        for (int mx = 1; mx <= m; ++mx) dp[mx][1] = 1;

        for (int len = 2; len <= n; ++len) {
            vector<vector<ll>> nxt(m + 1, vector<ll>(k + 1, 0));
            for (int cost = 1; cost <= k; ++cost) {
                ll pref = 0;
                for (int mx = 1; mx <= m; ++mx) {
                    nxt[mx][cost] = (dp[mx][cost] * mx + pref) % MOD;
                    pref = (pref + dp[mx][cost - 1]) % MOD;
                }
            }
            dp = move(nxt);
        }
        ll ans = 0;
        for (int mx = 1; mx <= m; ++mx) ans = (ans + dp[mx][k]) % MOD;
        return ans;
    }
};
