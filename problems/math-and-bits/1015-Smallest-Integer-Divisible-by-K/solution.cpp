// potd: 2020-11-25, 2021-12-30, 2025-11-25 (3x)
// meta: difficulty=medium, ac=54.1%, tags=hash-table, math, pigeonhole-principle
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestRepunitDivByK(int k) {
        if (k % 2 == 0 || k % 5 == 0) return -1;
        int rem = 0;
        for (int len = 1; len <= k; ++len) {
            rem = (rem * 10 + 1) % k;
            if (rem == 0) return len;
        }
        return -1;
    }
};
