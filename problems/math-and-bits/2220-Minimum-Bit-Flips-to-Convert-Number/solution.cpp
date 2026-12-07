// potd: 2024-09-11
// meta: difficulty=easy, ac=88.0%, tags=bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minBitFlips(int start, int goal) {
        return __builtin_popcount(start ^ goal);
    }
};
