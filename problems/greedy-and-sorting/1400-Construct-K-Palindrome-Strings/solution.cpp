// potd: 2025-01-11
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canConstruct(string s, int k) {
        if ((int)s.size() < k) return false;
        int oddMask = 0;
        for (char c : s) oddMask ^= (1 << (c - 'a'));
        return __builtin_popcount(oddMask) <= k;
    }
};
