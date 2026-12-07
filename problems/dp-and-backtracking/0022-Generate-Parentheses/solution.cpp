// potd: 2021-06-16, 2026-10-02 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=79.8%, tags=string, dynamic-programming, backtracking, bracket-sequences
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void backtrack(int open, int close, int n, string& cur, vector<string>& res) {
        if ((int)cur.size() == 2 * n) {
            res.push_back(cur);
            return;
        }
        if (open < n) {
            cur.push_back('(');
            backtrack(open + 1, close, n, cur, res);
            cur.pop_back();
        }
        if (close < open) {
            cur.push_back(')');
            backtrack(open, close + 1, n, cur, res);
            cur.pop_back();
        }
    }

public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string cur;
        backtrack(0, 0, n, cur, res);
        return res;
    }
};
