// potd: 2020-05-28, 2022-03-01, 2023-09-01 (3x)
// lists: leetcode-75
// meta: difficulty=easy, ac=80.8%, tags=dynamic-programming, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> dp(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            dp[i] = dp[i >> 1] + (i & 1);
        }
        return dp;
    }
};
