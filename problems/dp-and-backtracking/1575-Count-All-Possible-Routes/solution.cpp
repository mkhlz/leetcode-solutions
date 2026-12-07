// potd: 2023-06-25
// meta: difficulty=hard, ac=64.7%, tags=array, dynamic-programming, memoization
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int countRoutes(vector<int>& locations, int start, int finish, int fuel) {
        const ll MOD = 1e9 + 7;
        int n = locations.size();
        vector<vector<ll>> dp(fuel + 1, vector<ll>(n, 0));
        for (int f = 0; f <= fuel; ++f) dp[f][finish] = 1;

        for (int f = 0; f <= fuel; ++f) {
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < n; ++j) {
                    if (i == j) continue;
                    int cost = abs(locations[i] - locations[j]);
                    if (cost <= f) dp[f][i] = (dp[f][i] + dp[f - cost][j]) % MOD;
                }
            }
        }
        return dp[fuel][start];
    }
};
