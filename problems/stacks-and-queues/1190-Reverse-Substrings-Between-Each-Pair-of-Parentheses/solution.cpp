// potd: 2024-07-11, 2026-09-27 (2x)
// meta: difficulty=medium, ac=75.3%, tags=string, stack, bracket-sequences
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseParentheses(string s) {
        stack<int> st;
        for (int i = 0; i < (int)s.size(); ++i) {
            if (s[i] == '(') st.push(i);
            else if (s[i] == ')') {
                int l = st.top(); st.pop();
                reverse(s.begin() + l + 1, s.begin() + i);
            }
        }
        string res;
        for (char c : s) if (c != '(' && c != ')') res.push_back(c);
        return res;
    }
};
