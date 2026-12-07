// potd: 2023-07-30, 2024-08-21 (2x)
// meta: difficulty=hard, ac=61.0%, tags=string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int strangePrinter(string s) {
        string t;
        for (char c : s) if (t.empty() || t.back() != c) t.push_back(c);
        int n = t.size();
        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int i = n - 1; i >= 0; --i) {
            dp[i][i] = 1;
            for (int j = i + 1; j < n; ++j) {
                dp[i][j] = 1 + dp[i + 1][j];
                for (int k = i + 1; k <= j; ++k) {
                    if (t[k] == t[i]) {
                        int left = dp[i][k - 1];
                        int right = (k + 1 <= j ? dp[k + 1][j] : 0);
                        dp[i][j] = min(dp[i][j], left + right);
                    }
                }
            }
        }
        return dp[0][n - 1];
    }
};
