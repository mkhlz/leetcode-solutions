// potd: 2022-03-06, 2023-09-10 (2x)
// meta: difficulty=hard, ac=65.0%, tags=math, dynamic-programming, combinatorics
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int countOrders(int n) {
        const ll MOD = 1e9 + 7;
        ll ans = 1;
        for (int i = 2; i <= n; ++i) {
            ans = ans * i % MOD * (2 * i - 1) % MOD;
        }
        return ans;
    }
};
