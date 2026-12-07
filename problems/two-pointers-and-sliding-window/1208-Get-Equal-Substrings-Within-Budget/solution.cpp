// potd: 2024-05-28
// meta: difficulty=medium, ac=60.4%, tags=string, binary-search, sliding-window, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int cost = 0, best = 0;
        for (int l = 0, r = 0; r < (int)s.size(); ++r) {
            cost += abs(s[r] - t[r]);
            while (cost > maxCost) {
                cost -= abs(s[l] - t[l]);
                ++l;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
