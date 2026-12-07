// potd: 2020-10-11, 2022-03-18, 2023-09-26 (3x)
// meta: difficulty=medium, ac=54.9%, tags=string, stack, greedy, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeDuplicateLetters(string s) {
        int last[26] = {0};
        for (int i = 0; i < (int)s.size(); ++i) last[s[i] - 'a'] = i;

        bool inStack[26] = {false};
        string st;
        for (int i = 0; i < (int)s.size(); ++i) {
            char c = s[i];
            if (inStack[c - 'a']) continue;
            while (!st.empty() && st.back() > c && last[st.back() - 'a'] > i) {
                inStack[st.back() - 'a'] = false;
                st.pop_back();
            }
            st.push_back(c);
            inStack[c - 'a'] = true;
        }
        return st;
    }
};
