// potd: 2024-08-28
// meta: difficulty=medium, ac=73.2%, tags=array, depth-first-search, breadth-first-search, union-find, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int m, n;
    bool dfs(const vector<vector<int>>& g1, vector<vector<int>>& g2, int r, int c) {
        if (r < 0 || c < 0 || r >= m || c >= n || g2[r][c] == 0) return true;
        g2[r][c] = 0;
        bool ok = (g1[r][c] == 1);
        ok &= dfs(g1, g2, r + 1, c);
        ok &= dfs(g1, g2, r - 1, c);
        ok &= dfs(g1, g2, r, c + 1);
        ok &= dfs(g1, g2, r, c - 1);
        return ok;
    }

public:
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        m = grid1.size(); n = grid1[0].size();
        int ans = 0;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid2[i][j] == 1 && dfs(grid1, grid2, i, j)) ++ans;
            }
        }
        return ans;
    }
};
