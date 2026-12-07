// potd: 2026-01-03
// meta: difficulty=hard, ac=80.6%, tags=dynamic-programming, graph-coloring
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numOfWays(int n) {
        const ll MOD = 1e9 + 7;
        ll aba = 6, abc = 6;
        for (int i = 2; i <= n; ++i) {
            ll naba = (3 * aba + 2 * abc) % MOD;
            ll nabc = (2 * aba + 2 * abc) % MOD;
            aba = naba;
            abc = nabc;
        }
        return (aba + abc) % MOD;
    }
};
