// potd: 2021-09-14
// meta: difficulty=easy, ac=69.4%, tags=two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseOnlyLetters(string s) {
        int l = 0, r = (int)s.size() - 1;
        while (l < r) {
            while (l < r && !isalpha(s[l])) ++l;
            while (l < r && !isalpha(s[r])) --r;
            swap(s[l++], s[r--]);
        }
        return s;
    }
};
