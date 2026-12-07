// potd: 2025-01-23, 2026-11-08 (2x)
// meta: difficulty=medium, ac=76.9%, tags=array, depth-first-search, breadth-first-search, union-find, matrix, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<int> rowCnt(m, 0), colCnt(n, 0);
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j]) { rowCnt[i]++; colCnt[j]++; }
            }
        }
        int ans = 0;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] && (rowCnt[i] > 1 || colCnt[j] > 1)) ++ans;
            }
        }
        return ans;
    }
};
