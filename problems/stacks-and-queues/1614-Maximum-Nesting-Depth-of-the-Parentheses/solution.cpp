// potd: 2024-04-04, 2026-09-28 (2x)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDepth(string s) {
        int cur = 0, best = 0;
        for (char c : s) {
            if (c == '(') best = max(best, ++cur);
            else if (c == ')') --cur;
        }
        return best;
    }
};
