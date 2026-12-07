// potd: 2020-07-06, 2021-11-19 (2x)
// meta: difficulty=easy, ac=77.3%, tags=bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int hammingDistance(int x, int y) {
        return __builtin_popcount(x ^ y);
    }
};
