// potd: 2021-08-07
// meta: difficulty=hard, ac=38.4%, tags=string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        vector<int> dp(n + 1);
        iota(dp.begin(), dp.end(), -1);
        for (int mid = 0; mid < n; ++mid) {
            for (int l = mid, r = mid; l >= 0 && r < n && s[l] == s[r]; --l, ++r)
                dp[r + 1] = min(dp[r + 1], dp[l] + 1);
            for (int l = mid, r = mid + 1; l >= 0 && r < n && s[l] == s[r]; --l, ++r)
                dp[r + 1] = min(dp[r + 1], dp[l] + 1);
        }
        return dp[n];
    }
};
