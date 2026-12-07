// meta: difficulty=medium, ac=61.1%, tags=hash-table, string, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        int cnt[26] = {0};
        int maxFreq = 0, best = 0;

        for (int l = 0, r = 0; r < (int)s.size(); ++r) {
            maxFreq = max(maxFreq, ++cnt[s[r] - 'A']);
            // window is invalid when replacements needed > k
            while ((r - l + 1) - maxFreq > k) {
                --cnt[s[l++] - 'A'];
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
