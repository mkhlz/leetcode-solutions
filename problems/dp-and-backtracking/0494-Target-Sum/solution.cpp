// potd: 2024-12-26
// meta: difficulty=medium, ac=53.2%, tags=array, dynamic-programming, backtracking, knapsack-problem, 0-1-knapsack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (abs(target) > total || ((total + target) & 1)) return 0;

        int need = (total + target) / 2;
        vector<int> dp(need + 1, 0);
        dp[0] = 1;
        for (int x : nums) {
            for (int s = need; s >= x; --s) {
                dp[s] += dp[s - x];
            }
        }
        return dp[need];
    }
};
