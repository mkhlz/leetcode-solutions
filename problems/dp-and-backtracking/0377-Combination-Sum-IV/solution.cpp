// potd: 2021-04-19, 2022-08-05, 2023-09-09 (3x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=55.4%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;

class Solution {
public:
    int combinationSum4(vector<int>& nums, int target) {
        vector<ull> dp(target + 1, 0);
        dp[0] = 1;
        for (int s = 1; s <= target; ++s) {
            for (int x : nums) {
                if (x <= s) dp[s] += dp[s - x];
            }
        }
        return dp[target];
    }
};
