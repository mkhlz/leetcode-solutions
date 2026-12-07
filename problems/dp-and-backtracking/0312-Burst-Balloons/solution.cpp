// potd: 2020-12-13, 2022-01-01 (2x)
// meta: difficulty=hard, ac=64.8%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        vector<int> a(n + 2, 1);
        for (int i = 0; i < n; ++i) a[i + 1] = nums[i];

        vector<vector<int>> dp(n + 2, vector<int>(n + 2, 0));
        // len = window length in (l, r)
        for (int len = 2; len < n + 2; ++len) {
            for (int l = 0; l + len < n + 2; ++l) {
                int r = l + len;
                // k is the last balloon burst inside (l, r)
                for (int k = l + 1; k < r; ++k) {
                    dp[l][r] = max(dp[l][r], a[l] * a[k] * a[r] + dp[l][k] + dp[k][r]);
                }
            }
        }
        return dp[0][n + 1];
    }
};
