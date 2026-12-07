// potd: 2023-05-26, 2024-08-20, 2026-08-09 (3x)
// meta: difficulty=medium, ac=75.7%, tags=array, math, dynamic-programming, minimax-algorithm, prefix-sum, game-theory, zero-sum-game
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int stoneGameII(vector<int>& piles) {
        int n = piles.size();
        vector<int> suf(n + 1, 0);
        for (int i = n - 1; i >= 0; --i) suf[i] = suf[i + 1] + piles[i];

        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
        for (int i = n - 1; i >= 0; --i) {
            for (int m = 1; m <= n; ++m) {
                if (i + 2 * m >= n) dp[i][m] = suf[i];
                else {
                    for (int x = 1; x <= 2 * m; ++x) {
                        dp[i][m] = max(dp[i][m], suf[i] - dp[i + x][max(m, x)]);
                    }
                }
            }
        }
        return dp[0][1];
    }
};
