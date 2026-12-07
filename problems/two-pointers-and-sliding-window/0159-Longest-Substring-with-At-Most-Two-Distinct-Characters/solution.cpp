// meta: difficulty=medium, ac=57.2%, tags=hash-table, string, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstringTwoDistinct(string s) {
        int cnt[128] = {0}, distinct = 0, best = 0;
        for (int l = 0, r = 0; r < (int)s.size(); ++r) {
            if (cnt[(unsigned char)s[r]]++ == 0) ++distinct;
            while (distinct > 2) {
                if (--cnt[(unsigned char)s[l++]] == 0) --distinct;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
