// potd: 2024-04-25
// meta: difficulty=medium, ac=46.6%, tags=hash-table, string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestIdealString(string s, int k) {
        int dp[26] = {};
        for (char c : s) {
            int cur = c - 'a';
            int best = 0;
            for (int d = max(0, cur - k); d <= min(25, cur + k); d++) {
                best = max(best, dp[d]);
            }
            dp[cur] = best + 1;
        }
        return *max_element(dp, dp + 26);
    }
};
