// potd: 2026-07-19
// meta: difficulty=medium, ac=70.7%, tags=string, stack, greedy, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string smallestSubsequence(string s) {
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
