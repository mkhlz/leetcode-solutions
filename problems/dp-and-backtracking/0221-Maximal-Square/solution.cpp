// potd: 2020-04-27, 2021-12-17 (2x)
// lists: top-interview-150, dynamic-programming
// meta: difficulty=medium, ac=51.2%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        vector<int> dp(n + 1, 0);
        int best = 0;

        for (int i = 1; i <= m; ++i) {
            int prevDiag = 0;
            for (int j = 1; j <= n; ++j) {
                int tmp = dp[j];
                if (matrix[i - 1][j - 1] == '1') {
                    dp[j] = 1 + min({dp[j], dp[j - 1], prevDiag});
                    best = max(best, dp[j]);
                } else {
                    dp[j] = 0;
                }
                prevDiag = tmp;
            }
        }
        return best * best;
    }
};
