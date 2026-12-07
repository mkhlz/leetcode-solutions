// potd: 2023-01-27
// meta: difficulty=hard, ac=50.1%, tags=array, string, dynamic-programming, depth-first-search, trie, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        unordered_set<string> dict(words.begin(), words.end());
        vector<string> res;
        for (const string& w : words) {
            int n = w.size();
            if (n == 0) continue;
            vector<bool> dp(n + 1, false);
            dp[0] = true;
            for (int i = 1; i <= n; ++i) {
                for (int j = (i == n ? 1 : 0); j < i; ++j) {
                    if (dp[j] && dict.count(w.substr(j, i - j))) {
                        dp[i] = true;
                        break;
                    }
                }
            }
            if (dp[n]) res.push_back(w);
        }
        return res;
    }
};
