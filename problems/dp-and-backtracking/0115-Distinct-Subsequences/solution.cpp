// potd: 2021-09-19, 2026-09-06 (2x)
// lists: dynamic-programming
// meta: difficulty=hard, ac=54.6%, tags=string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;

class Solution {
public:
    int numDistinct(string s, string t) {
        int m = s.size(), n = t.size();
        vector<ull> dp(n + 1, 0);
        dp[0] = 1;

        for (int i = 1; i <= m; ++i) {
            for (int j = n; j >= 1; --j) {
                if (s[i - 1] == t[j - 1]) dp[j] += dp[j - 1];
            }
        }
        return dp[n];
    }
};
