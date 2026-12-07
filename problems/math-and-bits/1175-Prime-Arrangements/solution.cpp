// meta: difficulty=easy, ac=64.0%, tags=math, primality-test, sieve-theory, prime-number-sieve
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numPrimeArrangements(int n) {
        const ll MOD = 1e9 + 7;
        int primes = 0;
        for (int x = 2; x <= n; ++x) {
            bool ok = true;
            for (int d = 2; d * d <= x; ++d) if (x % d == 0) { ok = false; break; }
            if (ok) ++primes;
        }
        auto fact = [&](int k) {
            ll f = 1;
            for (int i = 2; i <= k; ++i) f = f * i % MOD;
            return f;
        };
        return fact(primes) * fact(n - primes) % MOD;
    }
};
