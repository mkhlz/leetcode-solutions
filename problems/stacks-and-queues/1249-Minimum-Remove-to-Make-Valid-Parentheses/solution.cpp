// potd: 2021-02-19, 2022-03-15, 2024-04-06 (3x)
// meta: difficulty=medium, ac=71.7%, tags=string, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int> st;
        for (int i = 0; i < (int)s.size(); ++i) {
            if (s[i] == '(') st.push(i);
            else if (s[i] == ')') {
                if (!st.empty()) st.pop();
                else s[i] = '*';
            }
        }
        while (!st.empty()) {
            s[st.top()] = '*';
            st.pop();
        }
        string res;
        for (char c : s) if (c != '*') res.push_back(c);
        return res;
    }
};
