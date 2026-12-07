// potd: 2023-05-21
// lists: graph-theory
// meta: difficulty=medium, ac=59.9%, tags=array, depth-first-search, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

class Solution {
    int n;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

    void dfs(vector<vector<int>>& grid, int r, int c, queue<pii>& q) {
        if (r < 0 || c < 0 || r >= n || c >= n || grid[r][c] != 1) return;
        grid[r][c] = 2;
        q.push({r, c});
        for (int k = 0; k < 4; ++k) dfs(grid, r + dr[k], c + dc[k], q);
    }

public:
    int shortestBridge(vector<vector<int>>& grid) {
        n = grid.size();
        queue<pii> q;
        bool found = false;
        for (int i = 0; i < n && !found; ++i) {
            for (int j = 0; j < n && !found; ++j) {
                if (grid[i][j] == 1) { dfs(grid, i, j, q); found = true; }
            }
        }
        int steps = 0;
        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                auto [r, c] = q.front(); q.pop();
                for (int k = 0; k < 4; ++k) {
                    int nr = r + dr[k], nc = c + dc[k];
                    if (nr >= 0 && nr < n && nc >= 0 && nc < n) {
                        if (grid[nr][nc] == 1) return steps;
                        if (grid[nr][nc] == 0) { grid[nr][nc] = 2; q.push({nr, nc}); }
                    }
                }
            }
            ++steps;
        }
        return -1;
    }
};
