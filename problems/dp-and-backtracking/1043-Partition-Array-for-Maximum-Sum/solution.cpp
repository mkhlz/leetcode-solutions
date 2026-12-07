// potd: 2024-02-03
// meta: difficulty=medium, ac=77.6%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            int mx = 0;
            for (int len = 1; len <= k && i - len >= 0; ++len) {
                mx = max(mx, arr[i - len]);
                dp[i] = max(dp[i], dp[i - len] + mx * len);
            }
        }
        return dp[n];
    }
};
