// potd: 2024-11-03, 2026-05-03 (2x)
// meta: difficulty=easy, ac=66.6%, tags=string, string-matching
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool rotateString(string s, string goal) {
        return s.size() == goal.size() && (s + s).find(goal) != string::npos;
    }
};
