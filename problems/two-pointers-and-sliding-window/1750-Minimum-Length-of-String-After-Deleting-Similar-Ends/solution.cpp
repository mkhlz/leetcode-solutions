// potd: 2024-03-05
// meta: difficulty=medium, ac=56.3%, tags=two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumLength(string s) {
        int l = 0, r = (int)s.size() - 1;
        while (l < r && s[l] == s[r]) {
            char ch = s[l];
            while (l <= r && s[l] == ch) ++l;
            while (l <= r && s[r] == ch) --r;
        }
        return r - l + 1;
    }
};
