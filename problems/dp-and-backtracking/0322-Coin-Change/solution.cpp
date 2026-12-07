// potd: 2021-03-11, 2022-05-21 (2x)
// lists: top-interview-150, top-100-liked, dynamic-programming
// meta: difficulty=medium, ac=49.5%, tags=array, dynamic-programming, breadth-first-search, knapsack-problem, complete-knapsack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        const int INF = amount + 1;
        vector<int> dp(amount + 1, INF);
        dp[0] = 0;

        for (int a = 1; a <= amount; ++a) {
            for (int c : coins) {
                if (c <= a) {
                    dp[a] = min(dp[a], dp[a - c] + 1);
                }
            }
        }
        return dp[amount] > amount ? -1 : dp[amount];
    }
};
