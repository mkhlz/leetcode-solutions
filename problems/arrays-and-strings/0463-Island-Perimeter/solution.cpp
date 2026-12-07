// potd: 2020-07-08, 2021-10-04, 2024-04-18 (3x)
// meta: difficulty=easy, ac=74.2%, tags=array, depth-first-search, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size(), p = 0;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 0) continue;
                p += 4;
                if (i > 0 && grid[i - 1][j] == 1) p -= 2;
                if (j > 0 && grid[i][j - 1] == 1) p -= 2;
            }
        }
        return p;
    }
};
