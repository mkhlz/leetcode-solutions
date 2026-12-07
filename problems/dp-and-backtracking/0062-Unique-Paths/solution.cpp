// potd: 2020-06-29, 2021-11-17, 2022-08-01, 2023-09-03 (4x)
// lists: leetcode-75, top-100-liked, dynamic-programming
// meta: difficulty=medium, ac=67.5%, tags=math, dynamic-programming, combinatorics
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> dp(n, 1);
        for (int i = 1; i < m; ++i) {
            for (int j = 1; j < n; ++j) {
                dp[j] += dp[j - 1];
            }
        }
        return dp[n - 1];
    }
};
