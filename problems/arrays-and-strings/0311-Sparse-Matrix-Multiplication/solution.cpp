// meta: difficulty=medium, ac=69.4%, tags=array, hash-table, matrix, linear-algebra
#include <bits/stdc++.h>
using namespace std;

using vvi = vector<vector<int>>;

class Solution {
public:
    vvi multiply(vvi& mat1, vvi& mat2) {
        int m = mat1.size(), k = mat1[0].size(), n = mat2[0].size();
        vvi res(m, vector<int>(n, 0));
        for (int i = 0; i < m; ++i) {
            for (int p = 0; p < k; ++p) {
                if (mat1[i][p] == 0) continue; // skip zero entries
                for (int j = 0; j < n; ++j) {
                    res[i][j] += mat1[i][p] * mat2[p][j];
                }
            }
        }
        return res;
    }
};
