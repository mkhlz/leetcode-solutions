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
