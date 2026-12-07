// potd: 2020-07-13, 2026-02-16 (2x)
// lists: top-interview-150
// meta: difficulty=easy, ac=69.8%, tags=divide-and-conquer, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t res = 0;
        for (int i = 0; i < 32; ++i) {
            res = (res << 1) | (n & 1);
            n >>= 1;
        }
        return res;
    }
};
