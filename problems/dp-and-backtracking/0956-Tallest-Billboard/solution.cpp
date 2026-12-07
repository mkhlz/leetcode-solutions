// potd: 2023-06-24
// meta: difficulty=hard, ac=52.0%, tags=array, dynamic-programming, meet-in-the-middle, knapsack-problem, 0-1-knapsack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int tallestBillboard(vector<int>& rods) {
        unordered_map<int, int> dp;
        dp[0] = 0;
        for (int r : rods) {
            auto cur = dp;
            for (auto& [diff, h] : cur) {
                dp[diff + r] = max(dp[diff + r], h);
                int nd = abs(diff - r);
                dp[nd] = max(dp[nd], h + min(diff, r));
            }
        }
        return dp[0];
    }
};
