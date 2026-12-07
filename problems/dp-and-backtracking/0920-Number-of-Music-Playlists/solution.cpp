// potd: 2023-08-06
// meta: difficulty=hard, ac=60.2%, tags=math, dynamic-programming, combinatorics
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numMusicPlaylists(int n, int goal, int k) {
        const ll MOD = 1e9 + 7;
        vector<vector<ll>> dp(goal + 1, vector<ll>(n + 1, 0));
        dp[0][0] = 1;
        for (int i = 1; i <= goal; ++i) {
            for (int j = 1; j <= n; ++j) {
                dp[i][j] = dp[i - 1][j - 1] * (n - j + 1) % MOD;
                if (j > k) dp[i][j] = (dp[i][j] + dp[i - 1][j] * (j - k)) % MOD;
            }
        }
        return dp[goal][n];
    }
};
