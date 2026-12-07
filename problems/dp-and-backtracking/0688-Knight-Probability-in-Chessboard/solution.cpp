// potd: 2023-07-22
// meta: difficulty=medium, ac=57.5%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double knightProbability(int n, int k, int row, int column) {
        vector<vector<double>> dp(n, vector<double>(n, 0.0));
        dp[row][column] = 1.0;
        int dr[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
        int dc[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

        while (k--) {
            vector<vector<double>> nxt(n, vector<double>(n, 0.0));
            for (int r = 0; r < n; ++r) {
                for (int c = 0; c < n; ++c) {
                    if (dp[r][c] == 0.0) continue;
                    for (int d = 0; d < 8; ++d) {
                        int nr = r + dr[d], nc = c + dc[d];
                        if (nr >= 0 && nr < n && nc >= 0 && nc < n) {
                            nxt[nr][nc] += dp[r][c] / 8.0;
                        }
                    }
                }
            }
            dp = move(nxt);
        }
        double ans = 0;
        for (auto& r : dp) for (double x : r) ans += x;
        return ans;
    }
};
