// potd: 2026-10-08
// meta: difficulty=easy, ac=88.4%, tags=string, stack, bracket-sequences
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string s) {
        string res;
        int depth = 0;
        for (char c : s) {
            if (c == '(' && depth++ > 0) res.push_back(c);
            else if (c == ')' && --depth > 0) res.push_back(c);
        }
        return res;
    }
};
