// potd: 2020-11-21, 2021-12-18 (2x)
// meta: difficulty=hard, ac=46.4%, tags=array, math, string, binary-search, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int atMostNGivenDigitSet(vector<string>& digits, int n) {
        string s = to_string(n);
        int L = s.size(), D = digits.size(), ans = 0;
        for (int len = 1; len < L; ++len) ans += pow(D, len);

        for (int i = 0; i < L; ++i) {
            bool same = false;
            for (const string& d : digits) {
                if (d[0] < s[i]) ans += pow(D, L - 1 - i);
                else if (d[0] == s[i]) same = true;
            }
            if (!same) return ans;
        }
        return ans + 1;
    }
};
