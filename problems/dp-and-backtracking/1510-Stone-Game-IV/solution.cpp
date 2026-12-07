// potd: 2020-10-25, 2022-01-22, 2026-08-10 (3x)
// meta: difficulty=hard, ac=65.1%, tags=math, dynamic-programming, minimax-algorithm, game-theory, nim-game, sprague-grundy-theorem, zero-sum-game
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool winnerSquareGame(int n) {
        vector<bool> dp(n + 1, false);
        for (int i = 1; i <= n; ++i) {
            for (int k = 1; k * k <= i; ++k) {
                if (!dp[i - k * k]) { dp[i] = true; break; }
            }
        }
        return dp[n];
    }
};
