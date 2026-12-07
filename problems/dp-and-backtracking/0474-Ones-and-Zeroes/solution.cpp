// potd: 2021-04-02, 2022-05-23, 2025-11-11 (3x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=54.1%, tags=array, string, dynamic-programming, knapsack-problem, 0-1-knapsack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
        for (const string& s : strs) {
            int z = count(s.begin(), s.end(), '0');
            int o = s.size() - z;
            for (int i = m; i >= z; --i) {
                for (int j = n; j >= o; --j) {
                    dp[i][j] = max(dp[i][j], dp[i - z][j - o] + 1);
                }
            }
        }
        return dp[m][n];
    }
};
