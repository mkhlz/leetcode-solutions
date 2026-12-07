// potd: 2022-04-11, 2026-07-20 (2x)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int m = grid.size(), n = grid[0].size(), total = m * n;
        k %= total;
        vector<vector<int>> res(m, vector<int>(n));
        for (int i = 0; i < total; ++i) {
            int ni = (i + k) % total;
            res[ni / n][ni % n] = grid[i / n][i % n];
        }
        return res;
    }
};
