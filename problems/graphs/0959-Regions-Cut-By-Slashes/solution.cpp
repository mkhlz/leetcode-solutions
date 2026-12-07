// potd: 2024-08-10
// meta: difficulty=medium, ac=77.5%, tags=array, hash-table, depth-first-search, breadth-first-search, union-find, matrix, planar-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
    void unite(int a, int b) { p[find(a)] = find(b); }

public:
    int regionsBySlashes(vector<string>& grid) {
        int n = grid.size(), total = 4 * n * n;
        p.resize(total);
        iota(p.begin(), p.end(), 0);

        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                int base = 4 * (i * n + j);
                char ch = grid[i][j];
                if (ch != '/') { unite(base + 0, base + 1); unite(base + 2, base + 3); }
                if (ch != '\\') { unite(base + 0, base + 3); unite(base + 1, base + 2); }
                if (i + 1 < n) unite(base + 2, 4 * ((i + 1) * n + j) + 0);
                if (j + 1 < n) unite(base + 1, 4 * (i * n + j + 1) + 3);
            }
        }
        int regions = 0;
        for (int i = 0; i < total; ++i) if (find(i) == i) ++regions;
        return regions;
    }
};
