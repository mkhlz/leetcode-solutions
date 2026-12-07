// potd: 2022-09-16
// meta: difficulty=hard, ac=43.8%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumScore(vector<int>& nums, vector<int>& multipliers) {
        int n = nums.size(), m = multipliers.size();
        vector<int> dp(m + 1, 0);
        for (int op = m - 1; op >= 0; --op) {
            vector<int> nxt(m + 1, 0);
            for (int l = op; l >= 0; --l) {
                int r = n - 1 - (op - l);
                nxt[l] = max(multipliers[op] * nums[l] + dp[l + 1],
                             multipliers[op] * nums[r] + dp[l]);
            }
            dp = move(nxt);
        }
        return dp[0];
    }
};
