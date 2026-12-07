// potd: 2021-01-27, 2022-09-23, 2026-02-28 (3x)
// meta: difficulty=medium, ac=66.6%, tags=math, bit-manipulation, simulation
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int concatenatedBinary(int n) {
        const ll MOD = 1e9 + 7;
        ll ans = 0;
        int bits = 0;
        for (int i = 1; i <= n; ++i) {
            if ((i & (i - 1)) == 0) ++bits;
            ans = ((ans << bits) | i) % MOD;
        }
        return ans;
    }
};
