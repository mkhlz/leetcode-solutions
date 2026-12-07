// potd: 2026-10-09
// meta: difficulty=medium, ac=62.0%, tags=string, stack, greedy, bracket-sequences
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minInsertions(string s) {
        int ans = 0, needRight = 0;
        for (char c : s) {
            if (c == '(') {
                if (needRight & 1) { ++ans; --needRight; }
                needRight += 2;
            } else {
                if (--needRight < 0) {
                    ++ans;
                    needRight += 2;
                }
            }
        }
        return ans + needRight;
    }
};
