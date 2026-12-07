// potd: 2021-02-24, 2022-03-17, 2026-10-05 (3x)
// meta: difficulty=medium, ac=65.9%, tags=string, stack, bracket-sequences
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int scoreOfParentheses(string s) {
        int depth = 0, ans = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            if (s[i] == '(') ++depth;
            else {
                --depth;
                if (s[i - 1] == '(') ans += (1 << depth);
            }
        }
        return ans;
    }
};
