// potd: 2020-04-23, 2021-10-10, 2024-02-21 (3x)
// lists: top-interview-150
// meta: difficulty=medium, ac=48.9%, tags=bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int shift = 0;
        while (left < right) {
            left >>= 1;
            right >>= 1;
            ++shift;
        }
        return left << shift;
    }
};
