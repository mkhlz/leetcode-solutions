// potd: 2020-06-07, 2023-08-11 (2x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=59.0%, tags=array, dynamic-programming, knapsack-problem, complete-knapsack
#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;

class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<ull> dp(amount + 1, 0);
        dp[0] = 1;
        for (int c : coins) {
            for (int a = c; a <= amount; ++a) {
                dp[a] += dp[a - c];
            }
        }
        return dp[amount];
    }
};
