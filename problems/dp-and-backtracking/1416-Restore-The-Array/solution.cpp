// potd: 2023-04-23
// meta: difficulty=hard, ac=46.7%, tags=string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numberOfArrays(string s, int k) {
        const ll MOD = 1e9 + 7;
        int n = s.size();
        vector<ll> dp(n + 1, 0);
        dp[n] = 1;
        for (int i = n - 1; i >= 0; --i) {
            if (s[i] == '0') continue;
            ll num = 0;
            for (int j = i; j < n; ++j) {
                num = num * 10 + (s[j] - '0');
                if (num > k) break;
                dp[i] = (dp[i] + dp[j + 1]) % MOD;
            }
        }
        return dp[0];
    }
};
