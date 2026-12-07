// potd: 2023-11-27
// meta: difficulty=medium, ac=62.4%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int knightDialer(int n) {
        const ll MOD = 1e9 + 7;
        vector<vector<int>> nxt = {
            {4, 6}, {6, 8}, {7, 9}, {4, 8}, {0, 3, 9},
            {}, {0, 1, 7}, {2, 6}, {1, 3}, {2, 4}
        };
        vector<ll> dp(10, 1);
        for (int step = 1; step < n; ++step) {
            vector<ll> ndp(10, 0);
            for (int d = 0; d < 10; ++d) {
                for (int u : nxt[d]) ndp[u] = (ndp[u] + dp[d]) % MOD;
            }
            dp = move(ndp);
        }
        ll ans = 0;
        for (ll x : dp) ans = (ans + x) % MOD;
        return ans;
    }
};
