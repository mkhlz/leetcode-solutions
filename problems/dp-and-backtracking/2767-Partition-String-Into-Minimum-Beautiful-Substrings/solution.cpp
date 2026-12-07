// meta: difficulty=medium, ac=54.5%, tags=hash-table, string, dynamic-programming, backtracking
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool isPow5(int x) {
        while (x % 5 == 0) x /= 5;
        return x == 1;
    }
public:
    int minimumBeautifulSubstrings(string s) {
        int n = s.size();
        vector<int> dp(n + 1, 1e9);
        dp[n] = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '0') continue;
            int val = 0;
            for (int j = i; j < n; j++) {
                val = (val << 1) | (s[j] - '0');
                if (isPow5(val)) dp[i] = min(dp[i], 1 + dp[j + 1]);
            }
        }
        return dp[0] >= 1e9 ? -1 : dp[0];
    }
};
