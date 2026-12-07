// potd: 2026-12-01
// meta: difficulty=medium, ac=45.2%, tags=math, binary-search, combinatorics, number-theory, least-common-multiple, euclidean-algorithm, greatest-common-divisor, inclusion-exclusion-principle
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm((ll)a, (ll)b), bc = lcm((ll)b, (ll)c), ac = lcm((ll)a, (ll)c);
        ll abc = lcm(ab, (ll)c);
        ll l = 1, r = 2e9;
        while (l < r) {
            ll mid = l + (r - l) / 2;
            ll cnt = mid / a + mid / b + mid / c - mid / ab - mid / bc - mid / ac + mid / abc;
            if (cnt >= n) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
