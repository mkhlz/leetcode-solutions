// potd: 2025-07-17
// meta: difficulty=medium, ac=56.9%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumLength(vector<int>& nums, int k) {
        vector<vector<int>> dp(k, vector<int>(k, 0));
        int ans = 0;
        for (int x : nums) {
            int r = x % k;
            for (int prev = 0; prev < k; prev++) {
                dp[prev][r] = dp[r][prev] + 1;
                ans = max(ans, dp[prev][r]);
            }
        }
        return ans;
    }
};
