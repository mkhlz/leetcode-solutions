// potd: 2023-09-02, 2024-09-23 (2x)
// meta: difficulty=medium, ac=57.0%, tags=array, hash-table, string, dynamic-programming, trie
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        unordered_set<string> dict(dictionary.begin(), dictionary.end());
        int n = s.size();
        vector<int> dp(n + 1, 0);
        for (int i = n - 1; i >= 0; i--) {
            dp[i] = 1 + dp[i + 1];
            for (int len = 1; i + len <= n; len++) {
                if (dict.count(s.substr(i, len))) {
                    dp[i] = min(dp[i], dp[i + len]);
                }
            }
        }
        return dp[0];
    }
};
