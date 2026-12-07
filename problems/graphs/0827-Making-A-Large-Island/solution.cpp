// potd: 2021-08-01, 2025-01-31 (2x)
// meta: difficulty=hard, ac=57.4%, tags=array, depth-first-search, breadth-first-search, union-find, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int n;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

    int dfs(vector<vector<int>>& grid, int r, int c, int id) {
        if (r < 0 || c < 0 || r >= n || c >= n || grid[r][c] != 1) return 0;
        grid[r][c] = id;
        int area = 1;
        for (int k = 0; k < 4; ++k) area += dfs(grid, r + dr[k], c + dc[k], id);
        return area;
    }

public:
    int largestIsland(vector<vector<int>>& grid) {
        n = grid.size();
        unordered_map<int, int> area;
        int id = 2, best = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    area[id] = dfs(grid, i, j, id);
                    best = max(best, area[id]);
                    ++id;
                }
            }
        }
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] != 0) continue;
                unordered_set<int> seen;
                int cur = 1;
                for (int k = 0; k < 4; ++k) {
                    int nr = i + dr[k], nc = j + dc[k];
                    if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] > 1) {
                        if (seen.insert(grid[nr][nc]).second) cur += area[grid[nr][nc]];
                    }
                }
                best = max(best, cur);
            }
        }
        return best;
    }
};
