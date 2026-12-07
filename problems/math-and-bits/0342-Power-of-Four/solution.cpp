// potd: 2020-08-04, 2022-08-22, 2023-10-23, 2025-08-15 (4x)
// meta: difficulty=easy, ac=53.0%, tags=math, bit-manipulation, recursion
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPowerOfFour(int n) {
        if (n <= 0) return false;

        // Check if n has exactly one set bit
        if (__builtin_popcount(n) != 1) return false;

        // Check if the set bit is at an even position
        return (n & 0x55555555) != 0;
    }
};