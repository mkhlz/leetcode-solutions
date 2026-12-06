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
