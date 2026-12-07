// potd: 2021-07-08, 2022-09-20 (2x)
// meta: difficulty=medium, ac=51.7%, tags=array, binary-search, dynamic-programming, sliding-window, rolling-hash, hash-function
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLength(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size(), best = 0;
        vector<int> dp(n + 1, 0);
        for (int i = 1; i <= m; ++i) {
            for (int j = n; j >= 1; --j) {
                dp[j] = (nums1[i - 1] == nums2[j - 1]) ? dp[j - 1] + 1 : 0;
                best = max(best, dp[j]);
            }
        }
        return best;
    }
};
