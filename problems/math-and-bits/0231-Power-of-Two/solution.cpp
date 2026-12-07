// potd: 2020-06-08, 2021-12-21, 2024-02-19, 2025-08-09 (4x)
// meta: difficulty=easy, ac=50.8%, tags=math, bit-manipulation, recursion
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPowerOfTwo(int n) {
        return n > 0 && (n & (n - 1)) == 0;
    }
};
