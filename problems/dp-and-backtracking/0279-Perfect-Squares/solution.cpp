// potd: 2020-06-27, 2021-10-14, 2022-11-22, 2024-02-08 (4x)
// lists: top-100-liked, dynamic-programming
// meta: difficulty=medium, ac=57.1%, tags=math, dynamic-programming, breadth-first-search, knapsack-problem, complete-knapsack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSquares(int n) {
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j * j <= i; ++j) {
                dp[i] = min(dp[i], dp[i - j * j] + 1);
            }
        }
        return dp[n];
    }
};
