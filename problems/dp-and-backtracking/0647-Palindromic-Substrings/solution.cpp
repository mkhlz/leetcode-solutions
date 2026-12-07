// potd: 2021-03-27, 2022-05-22, 2024-02-10 (3x)
// meta: difficulty=medium, ac=73.4%, tags=two-pointers, string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int expand(const string& s, int l, int r) {
        int cnt = 0;
        while (l >= 0 && r < (int)s.size() && s[l] == s[r]) {
            ++cnt;
            --l;
            ++r;
        }
        return cnt;
    }

public:
    int countSubstrings(string s) {
        int ans = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            ans += expand(s, i, i) + expand(s, i, i + 1);
        }
        return ans;
    }
};
