// potd: 2020-04-09, 2022-05-01, 2023-10-19 (3x)
// meta: difficulty=easy, ac=50.4%, tags=two-pointers, string, stack, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
    string build(const string& s) {
        string out;
        for (char c : s) {
            if (c == '#') { if (!out.empty()) out.pop_back(); }
            else out.push_back(c);
        }
        return out;
    }

public:
    bool backspaceCompare(string s, string t) {
        return build(s) == build(t);
    }
};
