// potd: 2022-06-02, 2023-12-10 (2x)
// meta: difficulty=easy, ac=77.6%, tags=array, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        vector<vector<int>> res(n, vector<int>(m));
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) res[j][i] = matrix[i][j];
        }
        return res;
    }
};
