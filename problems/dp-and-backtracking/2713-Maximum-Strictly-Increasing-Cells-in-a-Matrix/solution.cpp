// meta: difficulty=hard, ac=31.4%, tags=array, hash-table, binary-search, dynamic-programming, memoization, sorting, matrix, ordered-set
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxIncreasingCells(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        map<int, vector<pair<int, int>>> byVal;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) byVal[mat[i][j]].push_back({i, j});
        }
        vector<int> rowBest(m, 0), colBest(n, 0);
        int ans = 0;
        for (auto& [v, cells] : byVal) {
            vector<int> vals(cells.size());
            for (int k = 0; k < (int)cells.size(); k++) {
                auto [r, c] = cells[k];
                vals[k] = max(rowBest[r], colBest[c]) + 1;
                ans = max(ans, vals[k]);
            }
            for (int k = 0; k < (int)cells.size(); k++) {
                auto [r, c] = cells[k];
                rowBest[r] = max(rowBest[r], vals[k]);
                colBest[c] = max(colBest[c], vals[k]);
            }
        }
        return ans;
    }
};
