// potd: 2020-09-20, 2021-11-02, 2022-12-31 (3x)
// meta: difficulty=hard, ac=83.1%, tags=array, backtracking, bit-manipulation, matrix, hamiltonian-path
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int m, n, emptyCnt = 0, ans = 0;

    void dfs(vector<vector<int>>& g, int r, int c, int rem) {
        if (r < 0 || c < 0 || r >= m || c >= n || g[r][c] == -1) return;
        if (g[r][c] == 2) {
            if (rem == 0) ++ans;
            return;
        }
        int orig = g[r][c];
        g[r][c] = -1;
        dfs(g, r + 1, c, rem - 1);
        dfs(g, r - 1, c, rem - 1);
        dfs(g, r, c + 1, rem - 1);
        dfs(g, r, c - 1, rem - 1);
        g[r][c] = orig;
    }

public:
    int uniquePathsIII(vector<vector<int>>& grid) {
        m = grid.size(); n = grid[0].size();
        int sr = 0, sc = 0;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 0) ++emptyCnt;
                else if (grid[i][j] == 1) { sr = i; sc = j; }
            }
        }
        dfs(grid, sr, sc, emptyCnt + 1);
        return ans;
    }
};
