// meta: difficulty=medium, ac=63.1%, tags=array, hash-table, depth-first-search, breadth-first-search, union-find, sorting, matrix, hash-function
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int m, n;
    void dfs(vector<vector<int>>& g, int r, int c, int r0, int c0, string& shape) {
        if (r < 0 || c < 0 || r >= m || c >= n || g[r][c] == 0) return;
        g[r][c] = 0;
        shape += to_string(r - r0) + "," + to_string(c - c0) + ";";
        dfs(g, r + 1, c, r0, c0, shape);
        dfs(g, r - 1, c, r0, c0, shape);
        dfs(g, r, c + 1, r0, c0, shape);
        dfs(g, r, c - 1, r0, c0, shape);
    }

public:
    int numDistinctIslands(vector<vector<int>>& grid) {
        m = grid.size(); n = grid[0].size();
        unordered_set<string> shapes;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 1) {
                    string shape;
                    dfs(grid, i, j, i, j, shape);
                    shapes.insert(shape);
                }
            }
        }
        return shapes.size();
    }
};
