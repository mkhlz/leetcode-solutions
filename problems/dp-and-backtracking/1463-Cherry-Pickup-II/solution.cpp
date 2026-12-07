// potd: 2020-12-19, 2022-01-08, 2024-02-11 (3x)
// meta: difficulty=hard, ac=72.7%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(n, vector<int>(n, -1e9));
        dp[0][n - 1] = grid[0][0] + (n - 1 == 0 ? 0 : grid[0][n - 1]);

        for (int r = 1; r < m; ++r) {
            vector<vector<int>> nxt(n, vector<int>(n, -1e9));
            for (int c1 = 0; c1 < n; ++c1) {
                for (int c2 = 0; c2 < n; ++c2) {
                    int gain = grid[r][c1] + (c1 == c2 ? 0 : grid[r][c2]);
                    for (int d1 = -1; d1 <= 1; ++d1) {
                        for (int d2 = -1; d2 <= 1; ++d2) {
                            int p1 = c1 + d1, p2 = c2 + d2;
                            if (p1 >= 0 && p1 < n && p2 >= 0 && p2 < n) {
                                nxt[c1][c2] = max(nxt[c1][c2], dp[p1][p2] + gain);
                            }
                        }
                    }
                }
            }
            dp = move(nxt);
        }
        int best = 0;
        for (auto& row : dp) for (int x : row) best = max(best, x);
        return best;
    }
};
