// potd: 2021-12-11
// meta: difficulty=hard, ac=37.5%, tags=math, binary-search, least-common-multiple, inclusion-exclusion-principle
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        const ll MOD = 1e9 + 7;
        ll L = lcm((ll)a, (ll)b);
        ll l = 1, r = 1LL * n * min(a, b);
        while (l < r) {
            ll mid = l + (r - l) / 2;
            if (mid / a + mid / b - mid / L >= n) r = mid;
            else l = mid + 1;
        }
        return l % MOD;
    }
};
