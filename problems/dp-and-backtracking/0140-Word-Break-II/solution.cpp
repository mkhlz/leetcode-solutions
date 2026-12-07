// potd: 2020-07-31, 2024-05-25 (2x)
// meta: difficulty=hard, ac=56.6%, tags=array, hash-table, string, dynamic-programming, backtracking, trie, memoization
#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<int, vector<string>> memo;
    unordered_set<string> dict;

    vector<string> dfs(const string& s, int idx) {
        if (memo.count(idx)) return memo[idx];
        if (idx == (int)s.size()) return {""};
        vector<string> res;
        for (int end = idx + 1; end <= (int)s.size(); ++end) {
            string w = s.substr(idx, end - idx);
            if (dict.count(w)) {
                for (const string& tail : dfs(s, end)) {
                    res.push_back(tail.empty() ? w : w + " " + tail);
                }
            }
        }
        return memo[idx] = res;
    }

public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        dict = unordered_set<string>(wordDict.begin(), wordDict.end());
        return dfs(s, 0);
    }
};
