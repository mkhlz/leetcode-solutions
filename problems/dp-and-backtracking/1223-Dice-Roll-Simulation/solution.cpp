// meta: difficulty=hard, ac=51.6%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int dieSimulator(int n, vector<int>& rollMax) {
        const ll MOD = 1e9 + 7;
        vector<vector<ll>> dp(n + 1, vector<ll>(7, 0));
        dp[0][6] = 1;
        for (int i = 1; i <= n; ++i) {
            ll total = 0;
            for (int d = 0; d < 6; ++d) {
                dp[i][d] = dp[i - 1][6];
                if (i - rollMax[d] - 1 >= 0) {
                    ll invalid = (dp[i - rollMax[d] - 1][6] - dp[i - rollMax[d] - 1][d] + MOD) % MOD;
                    dp[i][d] = (dp[i][d] - invalid + MOD) % MOD;
                }
                total = (total + dp[i][d]) % MOD;
            }
            dp[i][6] = total;
        }
        return dp[n][6];
    }
};
