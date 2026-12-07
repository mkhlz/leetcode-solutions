// meta: difficulty=medium, ac=44.7%, tags=string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findSubstringInWraproundString(string s) {
        int best[26] = {0}, len = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            if (i > 0 && (s[i] - s[i - 1] + 26) % 26 == 1) ++len;
            else len = 1;
            best[s[i] - 'a'] = max(best[s[i] - 'a'], len);
        }
        return accumulate(best, best + 26, 0);
    }
};
