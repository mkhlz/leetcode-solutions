// potd: 2023-04-06, 2026-10-25 (2x)
// lists: graph-theory
// meta: difficulty=medium, ac=70.6%, tags=array, depth-first-search, breadth-first-search, union-find, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int m, n;
    void dfs(vector<vector<int>>& g, int r, int c) {
        if (r < 0 || c < 0 || r >= m || c >= n || g[r][c] == 1) return;
        g[r][c] = 1;
        dfs(g, r + 1, c); dfs(g, r - 1, c);
        dfs(g, r, c + 1); dfs(g, r, c - 1);
    }

public:
    int closedIsland(vector<vector<int>>& grid) {
        m = grid.size(); n = grid[0].size();
        for (int i = 0; i < m; ++i) { dfs(grid, i, 0); dfs(grid, i, n - 1); }
        for (int j = 0; j < n; ++j) { dfs(grid, 0, j); dfs(grid, m - 1, j); }
        int cnt = 0;
        for (int i = 1; i < m - 1; ++i) {
            for (int j = 1; j < n - 1; ++j) {
                if (grid[i][j] == 0) { ++cnt; dfs(grid, i, j); }
            }
        }
        return cnt;
    }
};
