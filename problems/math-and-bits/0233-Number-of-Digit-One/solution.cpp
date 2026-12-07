// meta: difficulty=hard, ac=40.7%, tags=math, dynamic-programming, recursion
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int countDigitOne(int n) {
        ll ans = 0;
        for (ll p = 1; p <= n; p *= 10) {
            ll hi = n / (p * 10), cur = (n / p) % 10, lo = n % p;
            if (cur == 0) ans += hi * p;
            else if (cur == 1) ans += hi * p + lo + 1;
            else ans += (hi + 1) * p;
        }
        return ans;
    }
};
