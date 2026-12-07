// potd: 2025-09-29
// meta: difficulty=medium, ac=67.8%, tags=array, dynamic-programming, triangulation, polygons
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minScoreTriangulation(vector<int>& values) {
        int n = values.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int len = 3; len <= n; ++len) {
            for (int l = 0; l + len - 1 < n; ++l) {
                int r = l + len - 1;
                dp[l][r] = INT_MAX;
                for (int k = l + 1; k < r; ++k) {
                    dp[l][r] = min(dp[l][r], dp[l][k] + dp[k][r] + values[l] * values[k] * values[r]);
                }
            }
        }
        return dp[0][n - 1];
    }
};
