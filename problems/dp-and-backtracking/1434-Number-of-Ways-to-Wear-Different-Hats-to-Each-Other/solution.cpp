// meta: difficulty=hard, ac=47.2%, tags=array, dynamic-programming, bit-manipulation, bitmask, bipartite-graph, matching-graph, perfect-matching
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numberWays(vector<vector<int>>& hats) {
        const ll MOD = 1e9 + 7;
        int n = hats.size();
        vector<vector<int>> hatToPeople(41);
        for (int i = 0; i < n; ++i) {
            for (int h : hats[i]) hatToPeople[h].push_back(i);
        }
        vector<ll> dp(1 << n, 0);
        dp[0] = 1;
        for (int h = 1; h <= 40; ++h) {
            for (int mask = (1 << n) - 1; mask >= 0; --mask) {
                for (int p : hatToPeople[h]) {
                    if ((mask & (1 << p)) == 0) {
                        dp[mask | (1 << p)] = (dp[mask | (1 << p)] + dp[mask]) % MOD;
                    }
                }
            }
        }
        return dp[(1 << n) - 1];
    }
};
