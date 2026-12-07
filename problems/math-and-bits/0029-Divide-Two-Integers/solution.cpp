// potd: 2021-02-27, 2022-05-30 (2x)
// meta: difficulty=medium, ac=20.6%, tags=math, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == INT_MIN && divisor == -1) return INT_MAX;
        bool neg = (dividend < 0) ^ (divisor < 0);
        ll a = llabs(dividend), b = llabs(divisor), ans = 0;
        for (int shift = 31; shift >= 0; --shift) {
            if ((a >> shift) >= b) {
                ans += (1LL << shift);
                a -= (b << shift);
            }
        }
        return neg ? -ans : ans;
    }
};
