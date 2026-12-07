// potd: 2024-07-12, 2025-07-23 (2x)
// meta: difficulty=medium, ac=66.4%, tags=string, stack, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int strip(string& s, char a, char b, int pts) {
        string st;
        int gain = 0;
        for (char c : s) {
            if (!st.empty() && st.back() == a && c == b) {
                st.pop_back();
                gain += pts;
            } else {
                st.push_back(c);
            }
        }
        s = move(st);
        return gain;
    }

public:
    int maximumGain(string s, int x, int y) {
        if (x >= y) return strip(s, 'a', 'b', x) + strip(s, 'b', 'a', y);
        return strip(s, 'b', 'a', y) + strip(s, 'a', 'b', x);
    }
};
