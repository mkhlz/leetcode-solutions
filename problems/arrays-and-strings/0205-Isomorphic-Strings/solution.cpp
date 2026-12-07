// potd: 2021-07-12, 2024-04-02 (2x)
// lists: top-interview-150
// meta: difficulty=easy, ac=49.4%, tags=hash-table, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int m1[256] = {0}, m2[256] = {0};
        for (int i = 0; i < (int)s.size(); ++i) {
            if (m1[(unsigned char)s[i]] != m2[(unsigned char)t[i]]) return false;
            m1[(unsigned char)s[i]] = m2[(unsigned char)t[i]] = i + 1;
        }
        return true;
    }
};
