// potd: 2021-02-16
// meta: difficulty=medium, ac=76.2%, tags=string, backtracking, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(string& s, int i, vector<string>& res) {
        if (i == (int)s.size()) { res.push_back(s); return; }
        dfs(s, i + 1, res);
        if (isalpha(s[i])) {
            s[i] ^= 32;
            dfs(s, i + 1, res);
            s[i] ^= 32;
        }
    }

public:
    vector<string> letterCasePermutation(string s) {
        vector<string> res;
        dfs(s, 0, res);
        return res;
    }
};
