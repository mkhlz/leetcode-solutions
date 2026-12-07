// meta: difficulty=hard, ac=38.4%, tags=array, union-find, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p, sz;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
    void unite(int a, int b) {
        a = find(a); b = find(b);
        if (a != b) { p[b] = a; sz[a] += sz[b]; }
    }

public:
    vector<int> hitBricks(vector<vector<int>>& grid, vector<vector<int>>& hits) {
        int m = grid.size(), n = grid[0].size(), roof = m * n;
        vector<vector<int>> g = grid;
        for (auto& h : hits) g[h[0]][h[1]] = 0;

        p.resize(roof + 1);
        sz.assign(roof + 1, 1);
        iota(p.begin(), p.end(), 0);

        auto id = [&](int r, int c) { return r * n + c; };
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (g[i][j] == 0) continue;
                if (i == 0) unite(id(i, j), roof);
                if (i > 0 && g[i - 1][j] == 1) unite(id(i, j), id(i - 1, j));
                if (j > 0 && g[i][j - 1] == 1) unite(id(i, j), id(i, j - 1));
            }
        }

        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        vector<int> res(hits.size(), 0);
        for (int k = (int)hits.size() - 1; k >= 0; --k) {
            int r = hits[k][0], c = hits[k][1];
            if (grid[r][c] == 0) continue;
            int prevRoof = sz[find(roof)];
            g[r][c] = 1;
            if (r == 0) unite(id(r, c), roof);
            for (int d = 0; d < 4; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n && g[nr][nc] == 1) {
                    unite(id(r, c), id(nr, nc));
                }
            }
            int newRoof = sz[find(roof)];
            res[k] = max(0, newRoof - prevRoof - 1);
        }
        return res;
    }
};
