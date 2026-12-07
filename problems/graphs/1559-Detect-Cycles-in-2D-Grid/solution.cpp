// potd: 2026-04-26
// meta: difficulty=medium, ac=63.7%, tags=array, depth-first-search, breadth-first-search, union-find, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int m, n;
    vector<vector<bool>> vis;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

    bool dfs(const vector<vector<char>>& g, int r, int c, int pr, int pc) {
        vis[r][c] = true;
        for (int k = 0; k < 4; ++k) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= m || nc < 0 || nc >= n || g[nr][nc] != g[r][c]) continue;
            if (nr == pr && nc == pc) continue;
            if (vis[nr][nc] || dfs(g, nr, nc, r, c)) return true;
        }
        return false;
    }

public:
    bool containsCycle(vector<vector<char>>& grid) {
        m = grid.size(); n = grid[0].size();
        vis.assign(m, vector<bool>(n, false));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (!vis[i][j] && dfs(grid, i, j, -1, -1)) return true;
            }
        }
        return false;
    }
};
