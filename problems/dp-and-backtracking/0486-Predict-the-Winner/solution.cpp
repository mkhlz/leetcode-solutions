// potd: 2023-07-28, 2026-08-01 (2x)
// meta: difficulty=medium, ac=60.1%, tags=array, math, dynamic-programming, recursion, minimax-algorithm, game-theory, zero-sum-game
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp = nums;
        for (int len = 1; len < n; ++len) {
            for (int i = 0; i + len < n; ++i) {
                dp[i] = max(nums[i] - dp[i + 1], nums[i + len] - dp[i]);
            }
        }
        return dp[0] >= 0;
    }
};
