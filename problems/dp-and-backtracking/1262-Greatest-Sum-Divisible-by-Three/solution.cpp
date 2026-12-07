// potd: 2025-11-23
// meta: difficulty=medium, ac=57.0%, tags=array, dynamic-programming, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSumDivThree(vector<int>& nums) {
        int dp[3] = {0, INT_MIN, INT_MIN};
        for (int x : nums) {
            int nxt[3] = {dp[0], dp[1], dp[2]};
            for (int r = 0; r < 3; ++r) {
                if (dp[r] != INT_MIN) {
                    int nr = (r + x) % 3;
                    nxt[nr] = max(nxt[nr], dp[r] + x);
                }
            }
            memcpy(dp, nxt, sizeof(dp));
        }
        return dp[0];
    }
};
