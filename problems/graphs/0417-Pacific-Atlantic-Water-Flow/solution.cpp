// potd: 2021-03-25, 2022-08-31, 2025-10-05 (3x)
// lists: graph-theory
// meta: difficulty=medium, ac=61.8%, tags=array, depth-first-search, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(const vector<vector<int>>& h, vector<vector<bool>>& vis, int r, int c) {
        int m = h.size(), n = h[0].size();
        vis[r][c] = true;
        int dr[4] = {1, -1, 0, 0};
        int dc[4] = {0, 0, 1, -1};
        for (int k = 0; k < 4; ++k) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr >= 0 && nr < m && nc >= 0 && nc < n && !vis[nr][nc] && h[nr][nc] >= h[r][c]) {
                dfs(h, vis, nr, nc);
            }
        }
    }

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();
        vector<vector<bool>> pac(m, vector<bool>(n, false));
        vector<vector<bool>> atl(m, vector<bool>(n, false));

        for (int i = 0; i < m; ++i) {
            dfs(heights, pac, i, 0);
            dfs(heights, atl, i, n - 1);
        }
        for (int j = 0; j < n; ++j) {
            dfs(heights, pac, 0, j);
            dfs(heights, atl, m - 1, j);
        }

        vector<vector<int>> res;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (pac[i][j] && atl[i][j]) res.push_back({i, j});
            }
        }
        return res;
    }
};
