// potd: 2022-09-22, 2023-10-01 (2x)
// meta: difficulty=easy, ac=84.2%, tags=two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        int n = s.size(), i = 0;
        while (i < n) {
            int j = i;
            while (j < n && s[j] != ' ') ++j;
            reverse(s.begin() + i, s.begin() + j);
            i = j + 1;
        }
        return s;
    }
};
