// meta: difficulty=hard, ac=45.5%, tags=array, hash-table, dynamic-programming, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCost(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            vector<int> cnt(n, 0);
            int trim = 0;
            for (int j = i - 1; j >= 0; j--) {
                int c = ++cnt[nums[j]];
                if (c == 2) trim += 2;
                else if (c > 2) trim += 1;
                dp[i] = min(dp[i], dp[j] + k + trim);
            }
        }
        return dp[n];
    }
};
