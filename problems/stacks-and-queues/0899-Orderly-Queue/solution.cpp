// potd: 2021-09-05, 2022-11-06 (2x)
// meta: difficulty=hard, ac=67.5%, tags=math, string, sorting, lexicographically-minimal-string-rotation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string orderlyQueue(string s, int k) {
        if (k > 1) {
            sort(s.begin(), s.end());
            return s;
        }
        string best = s;
        for (int i = 1; i < (int)s.size(); ++i) {
            best = min(best, s.substr(i) + s.substr(0, i));
        }
        return best;
    }
};
