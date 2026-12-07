// meta: difficulty=medium, ac=40.9%, tags=hash-table, string, dynamic-programming, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumSubstringsInPartition(string s) {
        int n = s.size();
        vector<int> dp(n + 1, n);
        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            int cnt[26] = {};
            int distinct = 0, maxFreq = 0;
            for (int j = i; j >= 1; j--) {
                int c = s[j - 1] - 'a';
                if (cnt[c] == 0) distinct++;
                maxFreq = max(maxFreq, ++cnt[c]);
                if (maxFreq * distinct == i - j + 1) {
                    dp[i] = min(dp[i], dp[j - 1] + 1);
                }
            }
        }
        return dp[n];
    }
};
