// potd: 2022-12-13, 2024-01-19 (2x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=60.8%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<int> dp = matrix[0];
        for (int i = 1; i < n; ++i) {
            vector<int> nxt(n);
            for (int j = 0; j < n; ++j) {
                int best = dp[j];
                if (j > 0) best = min(best, dp[j - 1]);
                if (j + 1 < n) best = min(best, dp[j + 1]);
                nxt[j] = matrix[i][j] + best;
            }
            dp = move(nxt);
        }
        return *min_element(dp.begin(), dp.end());
    }
};
