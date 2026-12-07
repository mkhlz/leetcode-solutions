// potd: 2023-03-31
// meta: difficulty=hard, ac=61.6%, tags=array, dynamic-programming, memoization, matrix, prefix-sum
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int ways(vector<string>& pizza, int k) {
        const ll MOD = 1e9 + 7;
        int m = pizza.size(), n = pizza[0].size();
        vector<vector<int>> apples(m + 1, vector<int>(n + 1, 0));
        for (int i = m - 1; i >= 0; --i) {
            for (int j = n - 1; j >= 0; --j) {
                apples[i][j] = (pizza[i][j] == 'A') + apples[i + 1][j] + apples[i][j + 1] - apples[i + 1][j + 1];
            }
        }
        vector<vector<ll>> dp(m, vector<ll>(n, 0));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) dp[i][j] = (apples[i][j] > 0);
        }
        for (int rem = 1; rem < k; ++rem) {
            vector<vector<ll>> nxt(m, vector<ll>(n, 0));
            for (int i = 0; i < m; ++i) {
                for (int j = 0; j < n; ++j) {
                    for (int nr = i + 1; nr < m; ++nr) {
                        if (apples[i][j] - apples[nr][j] > 0) nxt[i][j] = (nxt[i][j] + dp[nr][j]) % MOD;
                    }
                    for (int nc = j + 1; nc < n; ++nc) {
                        if (apples[i][j] - apples[i][nc] > 0) nxt[i][j] = (nxt[i][j] + dp[i][nc]) % MOD;
                    }
                }
            }
            dp = move(nxt);
        }
        return dp[0][0];
    }
};
