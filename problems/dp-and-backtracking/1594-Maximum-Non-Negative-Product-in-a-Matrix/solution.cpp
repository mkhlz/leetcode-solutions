// potd: 2026-03-23
// meta: difficulty=medium, ac=51.7%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int maxProductPath(vector<vector<int>>& grid) {
        const ll MOD = 1e9 + 7;
        int m = grid.size(), n = grid[0].size();
        vector<vector<ll>> mx(m, vector<ll>(n)), mn(m, vector<ll>(n));
        mx[0][0] = mn[0][0] = grid[0][0];
        for (int i = 1; i < m; ++i) mx[i][0] = mn[i][0] = mx[i - 1][0] * grid[i][0];
        for (int j = 1; j < n; ++j) mx[0][j] = mn[0][j] = mx[0][j - 1] * grid[0][j];

        for (int i = 1; i < m; ++i) {
            for (int j = 1; j < n; ++j) {
                ll v = grid[i][j];
                ll a = mx[i - 1][j] * v, b = mn[i - 1][j] * v;
                ll c = mx[i][j - 1] * v, d = mn[i][j - 1] * v;
                mx[i][j] = max({a, b, c, d});
                mn[i][j] = min({a, b, c, d});
            }
        }
        return mx[m - 1][n - 1] < 0 ? -1 : mx[m - 1][n - 1] % MOD;
    }
};
