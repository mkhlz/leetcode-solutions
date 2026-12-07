// potd: 2021-06-24, 2022-07-16, 2024-01-26 (3x)
// meta: difficulty=medium, ac=48.7%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        const ll MOD = 1e9 + 7;
        vector<vector<ll>> dp(m, vector<ll>(n, 0));
        dp[startRow][startColumn] = 1;
        ll ans = 0;
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

        for (int step = 0; step < maxMove; ++step) {
            vector<vector<ll>> nxt(m, vector<ll>(n, 0));
            for (int r = 0; r < m; ++r) {
                for (int c = 0; c < n; ++c) {
                    if (dp[r][c] == 0) continue;
                    for (int k = 0; k < 4; ++k) {
                        int nr = r + dr[k], nc = c + dc[k];
                        if (nr < 0 || nc < 0 || nr >= m || nc >= n) {
                            ans = (ans + dp[r][c]) % MOD;
                        } else {
                            nxt[nr][nc] = (nxt[nr][nc] + dp[r][c]) % MOD;
                        }
                    }
                }
            }
            dp = move(nxt);
        }
        return ans;
    }
};
