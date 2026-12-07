// potd: 2021-08-15, 2022-10-22, 2024-02-04 (3x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=hard, ac=48.9%, tags=hash-table, string, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (t.size() > s.size()) return "";

        int need[128] = {0};
        for (char c : t) need[(unsigned char)c]++;

        int missing = t.size();
        int bestLen = INT_MAX, bestStart = 0;

        for (int l = 0, r = 0; r < (int)s.size(); ++r) {
            if (need[(unsigned char)s[r]]-- > 0) --missing;

            while (missing == 0) {
                if (r - l + 1 < bestLen) {
                    bestLen = r - l + 1;
                    bestStart = l;
                }
                if (++need[(unsigned char)s[l]] > 0) ++missing;
                ++l;
            }
        }
        return bestLen == INT_MAX ? "" : s.substr(bestStart, bestLen);
    }
};
