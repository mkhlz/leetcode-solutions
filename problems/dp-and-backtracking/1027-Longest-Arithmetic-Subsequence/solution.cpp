// potd: 2023-06-23
// lists: dynamic-programming
// meta: difficulty=medium, ac=50.2%, tags=array, hash-table, binary-search, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        int n = nums.size(), best = 2;
        vector<vector<int>> dp(n, vector<int>(1001, 1));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                int diff = nums[i] - nums[j] + 500;
                dp[i][diff] = dp[j][diff] + 1;
                best = max(best, dp[i][diff]);
            }
        }
        return best;
    }
};
