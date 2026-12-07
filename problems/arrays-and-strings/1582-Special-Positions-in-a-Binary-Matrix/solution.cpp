// potd: 2023-12-13, 2026-03-04 (2x)
// meta: difficulty=easy, ac=72.9%, tags=array, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int m = mat.size(), n = mat[0].size();
        vector<int> row(m, 0), col(n, 0);
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (mat[i][j]) { row[i]++; col[j]++; }
            }
        }
        int ans = 0;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (mat[i][j] == 1 && row[i] == 1 && col[j] == 1) ++ans;
            }
        }
        return ans;
    }
};
