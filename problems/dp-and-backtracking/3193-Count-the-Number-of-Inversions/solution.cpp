// meta: difficulty=hard, ac=32.7%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfPermutations(int n, vector<vector<int>>& requirements) {
        const int MOD = 1e9 + 7;
        vector<int> req(n, -1);
        int maxInv = 0;
        for (auto& r : requirements) {
            req[r[0]] = r[1];
            maxInv = max(maxInv, r[1]);
        }
        if (req[0] > 0) return 0;
        vector<int> dp(maxInv + 1, 0);
        dp[0] = 1;
        for (int i = 1; i < n; i++) {
            vector<int> pref(maxInv + 2, 0);
            for (int k = 0; k <= maxInv; k++) pref[k + 1] = (pref[k] + dp[k]) % MOD;
            vector<int> ndp(maxInv + 1, 0);
            for (int k = 0; k <= maxInv; k++) {
                if (req[i] != -1 && k != req[i]) continue;
                int lo = max(0, k - i);
                ndp[k] = (pref[k + 1] - pref[lo] + MOD) % MOD;
            }
            dp.swap(ndp);
        }
        return dp[req[n - 1]];
    }
};
