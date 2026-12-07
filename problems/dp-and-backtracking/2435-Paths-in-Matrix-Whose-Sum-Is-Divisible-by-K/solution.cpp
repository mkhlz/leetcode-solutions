// potd: 2025-11-26
// meta: difficulty=hard, ac=58.6%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfPaths(vector<vector<int>>& grid, int k) {
        const int MOD = 1e9 + 7;
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dp(n, vector<int>(k, 0));
        dp[0][grid[0][0] % k] = 1;
        for (int i = 0; i < m; i++) {
            vector<vector<int>> ndp(n, vector<int>(k, 0));
            for (int j = 0; j < n; j++) {
                int v = grid[i][j] % k;
                if (i == 0 && j == 0) {
                    ndp[0][v] = 1;
                    continue;
                }
                for (int r = 0; r < k; r++) {
                    int nr = (r + v) % k;
                    if (i > 0) ndp[j][nr] = (ndp[j][nr] + dp[j][r]) % MOD;
                    if (j > 0) ndp[j][nr] = (ndp[j][nr] + ndp[j - 1][r]) % MOD;
                }
            }
            dp.swap(ndp);
        }
        return dp[n - 1][0];
    }
};
