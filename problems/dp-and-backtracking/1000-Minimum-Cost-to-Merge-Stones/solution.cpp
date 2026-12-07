// meta: difficulty=hard, ac=47.5%, tags=array, dynamic-programming, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mergeStones(vector<int>& stones, int k) {
        int n = stones.size();
        if ((n - 1) % (k - 1) != 0) return -1;
        vector<int> pref(n + 1, 0);
        for (int i = 0; i < n; ++i) pref[i + 1] = pref[i] + stones[i];

        vector<vector<int>> dp(n, vector<int>(n, 0));
        for (int len = k; len <= n; ++len) {
            for (int l = 0; l + len <= n; ++l) {
                int r = l + len - 1;
                dp[l][r] = INT_MAX;
                for (int mid = l; mid < r; mid += k - 1) {
                    dp[l][r] = min(dp[l][r], dp[l][mid] + dp[mid + 1][r]);
                }
                if ((r - l) % (k - 1) == 0) dp[l][r] += pref[r + 1] - pref[l];
            }
        }
        return dp[0][n - 1];
    }
};
