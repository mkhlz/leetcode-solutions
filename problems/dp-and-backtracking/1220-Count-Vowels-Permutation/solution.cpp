// potd: 2021-07-04, 2022-08-07, 2023-10-28 (3x)
// meta: difficulty=hard, ac=61.4%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int countVowelPermutation(int n) {
        const ll MOD = 1e9 + 7;
        ll a = 1, e = 1, i = 1, o = 1, u = 1;
        for (int step = 1; step < n; ++step) {
            ll na = (e + i + u) % MOD;
            ll ne = (a + i) % MOD;
            ll ni = (e + o) % MOD;
            ll no = i;
            ll nu = (i + o) % MOD;
            a = na; e = ne; i = ni; o = no; u = nu;
        }
        return (a + e + i + o + u) % MOD;
    }
};
