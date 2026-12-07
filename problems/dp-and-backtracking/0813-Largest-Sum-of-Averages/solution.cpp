// meta: difficulty=medium, ac=55.7%, tags=array, dynamic-programming, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double largestSumOfAverages(vector<int>& nums, int k) {
        int n = nums.size();
        vector<double> pref(n + 1, 0);
        for (int i = 0; i < n; ++i) pref[i + 1] = pref[i] + nums[i];

        vector<double> dp(n);
        for (int i = 0; i < n; ++i) dp[i] = (pref[n] - pref[i]) / (n - i);

        for (int part = 1; part < k; ++part) {
            for (int i = 0; i < n; ++i) {
                for (int j = i + 1; j < n; ++j) {
                    dp[i] = max(dp[i], (pref[j] - pref[i]) / (j - i) + dp[j]);
                }
            }
        }
        return dp[0];
    }
};
