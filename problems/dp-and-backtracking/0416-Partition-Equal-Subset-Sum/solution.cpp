// potd: 2020-11-27, 2021-12-12, 2025-04-07 (3x)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (total & 1) return false;
        int target = total / 2;

        vector<bool> dp(target + 1, false);
        dp[0] = true;
        for (int x : nums) {
            for (int s = target; s >= x; --s) {
                if (dp[s - x]) dp[s] = true;
            }
        }
        return dp[target];
    }
};
