#include <bits/stdc++.h>
using namespace std;

class Solution {
    string sig(int n) {
        string s = to_string(n);
        sort(s.begin(), s.end());
        return s;
    }

public:
    bool reorderedPowerOf2(int n) {
        string target = sig(n);
        for (int b = 0; b < 31; ++b) {
            if (sig(1 << b) == target) return true;
        }
        return false;
    }
};
