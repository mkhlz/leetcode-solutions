// potd: 2020-06-24, 2021-11-08 (2x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=64.5%, tags=math, dynamic-programming, tree, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numTrees(int n) {
        vector<int> dp(n + 1, 0);
        dp[0] = dp[1] = 1;
        for (int i = 2; i <= n; ++i) {
            for (int root = 1; root <= i; ++root) {
                dp[i] += dp[root - 1] * dp[i - root];
            }
        }
        return dp[n];
    }
};
