// meta: difficulty=easy, ac=55.0%, tags=two-pointers, string
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseStr(string s, int k) {
        int n = s.size();
        for (int i = 0; i < n; i += 2 * k) {
            reverse(s.begin() + i, s.begin() + min(n, i + k));
        }
        return s;
    }
};
