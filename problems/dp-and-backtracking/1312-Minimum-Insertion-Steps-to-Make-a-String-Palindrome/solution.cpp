// potd: 2023-04-22
// lists: dynamic-programming
// meta: difficulty=hard, ac=74.6%, tags=string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minInsertions(string s) {
        int n = s.size();
        vector<int> dp(n, 0);
        for (int i = n - 1; i >= 0; --i) {
            dp[i] = 1;
            int prevDiag = 0;
            for (int j = i + 1; j < n; ++j) {
                int tmp = dp[j];
                if (s[i] == s[j]) dp[j] = prevDiag + 2;
                else dp[j] = max(dp[j], dp[j - 1]);
                prevDiag = tmp;
            }
        }
        return n - dp[n - 1];
    }
};
