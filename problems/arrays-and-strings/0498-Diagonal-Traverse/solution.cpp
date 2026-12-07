// potd: 2020-12-25, 2025-08-25 (2x)
// meta: difficulty=medium, ac=67.6%, tags=array, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        vector<int> res;
        res.reserve(m * n);
        for (int d = 0; d < m + n - 1; ++d) {
            if (d % 2 == 0) {
                int r = min(d, m - 1), c = d - r;
                while (r >= 0 && c < n) res.push_back(mat[r--][c++]);
            } else {
                int c = min(d, n - 1), r = d - c;
                while (c >= 0 && r < m) res.push_back(mat[r++][c--]);
            }
        }
        return res;
    }
};
