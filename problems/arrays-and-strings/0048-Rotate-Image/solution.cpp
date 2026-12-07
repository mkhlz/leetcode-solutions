// potd: 2021-04-25, 2022-08-30, 2026-05-04 (3x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=80.9%, tags=array, math, matrix
#include <bits/stdc++.h>
using namespace std;

using vvi = vector<vector<int>>;

class Solution {
public:
    void rotate(vvi& matrix) {
        int n = matrix.size();
        // transpose then reverse each row
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        for (auto& row : matrix) {
            reverse(row.begin(), row.end());
        }
    }
};
