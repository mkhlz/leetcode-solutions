// potd: 2026-09-07
// meta: difficulty=hard, ac=56.7%, tags=string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int distinctSubseqII(string s) {
        const ll MOD = 1e9 + 7;
        ll endWith[26] = {0}, total = 0;
        for (char c : s) {
            ll added = (total + 1 - endWith[c - 'a'] + MOD) % MOD;
            endWith[c - 'a'] = (endWith[c - 'a'] + added) % MOD;
            total = (total + added) % MOD;
        }
        return total;
    }
};
