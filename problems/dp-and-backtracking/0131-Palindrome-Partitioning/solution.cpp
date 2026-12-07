// potd: 2020-12-14, 2022-01-05, 2023-01-22, 2024-05-22 (4x)
// lists: top-100-liked
// meta: difficulty=medium, ac=74.9%, tags=string, dynamic-programming, backtracking
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool isPal(const string& s, int l, int r) {
        while (l < r) {
            if (s[l++] != s[r--]) return false;
        }
        return true;
    }

    void dfs(const string& s, int idx, vector<string>& cur, vector<vector<string>>& res) {
        if (idx == (int)s.size()) {
            res.push_back(cur);
            return;
        }
        for (int end = idx; end < (int)s.size(); ++end) {
            if (isPal(s, idx, end)) {
                cur.push_back(s.substr(idx, end - idx + 1));
                dfs(s, end + 1, cur, res);
                cur.pop_back();
            }
        }
    }

public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> cur;
        dfs(s, 0, cur, res);
        return res;
    }
};
