// potd: 2023-04-16, 2024-12-29 (2x)
// meta: difficulty=hard, ac=56.2%, tags=array, string, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numWays(vector<string>& words, string target) {
        const ll MOD = 1e9 + 7;
        int m = words[0].size(), k = target.size();
        vector<vector<int>> cnt(m, vector<int>(26, 0));
        for (const string& w : words) {
            for (int j = 0; j < m; ++j) cnt[j][w[j] - 'a']++;
        }
        vector<ll> dp(k + 1, 0);
        dp[0] = 1;
        for (int j = 0; j < m; ++j) {
            for (int i = k - 1; i >= 0; --i) {
                dp[i + 1] = (dp[i + 1] + dp[i] * cnt[j][target[i] - 'a']) % MOD;
            }
        }
        return dp[k];
    }
};
