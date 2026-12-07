// potd: 2023-04-21
// meta: difficulty=hard, ac=48.8%, tags=array, dynamic-programming, knapsack-problem, 0-1-knapsack
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        const ll MOD = 1e9 + 7;
        vector<vector<ll>> dp(n + 1, vector<ll>(minProfit + 1, 0));
        dp[0][0] = 1;
        for (int idx = 0; idx < (int)group.size(); ++idx) {
            int g = group[idx], p = profit[idx];
            for (int i = n; i >= g; --i) {
                for (int j = minProfit; j >= 0; --j) {
                    int nj = min(minProfit, j + p);
                    dp[i][nj] = (dp[i][nj] + dp[i - g][j]) % MOD;
                }
            }
        }
        ll ans = 0;
        for (int i = 0; i <= n; ++i) ans = (ans + dp[i][minProfit]) % MOD;
        return ans;
    }
};
