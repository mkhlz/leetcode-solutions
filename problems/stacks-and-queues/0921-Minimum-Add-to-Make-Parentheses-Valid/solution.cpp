// potd: 2024-10-09, 2026-10-06 (2x)
// meta: difficulty=medium, ac=74.4%, tags=string, stack, greedy, bracket-sequences
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minAddToMakeValid(string s) {
        int open = 0, add = 0;
        for (char c : s) {
            if (c == '(') ++open;
            else if (open > 0) --open;
            else ++add;
        }
        return open + add;
    }
};
