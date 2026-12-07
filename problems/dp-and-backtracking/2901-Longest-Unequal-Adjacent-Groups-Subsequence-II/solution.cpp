// potd: 2025-05-16
// meta: difficulty=medium, ac=51.3%, tags=array, string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool ham1(const string& a, const string& b) {
        if (a.size() != b.size()) return false;
        int diff = 0;
        for (int i = 0; i < (int)a.size(); i++) {
            if (a[i] != b[i] && ++diff > 1) return false;
        }
        return diff == 1;
    }
public:
    vector<string> getWordsInLongestSubsequence(vector<string>& words, vector<int>& groups) {
        int n = words.size();
        vector<int> dp(n, 1), nxt(n, -1);
        int best = 0;
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i + 1; j < n; j++) {
                if (groups[i] != groups[j] && dp[j] + 1 > dp[i] && ham1(words[i], words[j])) {
                    dp[i] = dp[j] + 1;
                    nxt[i] = j;
                }
            }
            if (dp[i] > dp[best]) best = i;
        }
        vector<string> ans;
        for (int cur = best; cur != -1; cur = nxt[cur]) ans.push_back(words[cur]);
        return ans;
    }
};
