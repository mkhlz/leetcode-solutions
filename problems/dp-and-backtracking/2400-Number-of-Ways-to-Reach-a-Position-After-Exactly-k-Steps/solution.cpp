// meta: difficulty=medium, ac=37.5%, tags=math, dynamic-programming, combinatorics
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
    static constexpr ll MOD = 1e9 + 7;
    ll modPow(ll a, ll e) {
        ll r = 1;
        while (e > 0) {
            if (e & 1) r = r * a % MOD;
            a = a * a % MOD;
            e >>= 1;
        }
        return r;
    }
public:
    int numberOfWays(int startPos, int endPos, int k) {
        int diff = abs(endPos - startPos);
        if (diff > k || (k - diff) % 2 != 0) return 0;
        int r = (k - diff) / 2;
        ll num = 1, den = 1;
        for (int i = 0; i < r; i++) {
            num = num * (k - i) % MOD;
            den = den * (i + 1) % MOD;
        }
        return num * modPow(den, MOD - 2) % MOD;
    }
};
