// potd: 2020-04-16, 2024-04-07, 2026-10-04 (3x)
// meta: difficulty=medium, ac=43.1%, tags=string, dynamic-programming, stack, greedy, bracket-sequences
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkValidString(string s) {
        int lo = 0, hi = 0;
        for (char c : s) {
            lo += (c == '(' ? 1 : -1);
            hi += (c != ')' ? 1 : -1);
            if (hi < 0) return false;
            lo = max(lo, 0);
        }
        return lo == 0;
    }
};
