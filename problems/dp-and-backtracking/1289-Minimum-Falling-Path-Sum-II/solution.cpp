// potd: 2024-04-26
// meta: difficulty=hard, ac=62.9%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& grid) {
        int n = grid.size(), min1 = 0, min2 = 0, minIdx = -1;
        for (int i = 0; i < n; ++i) {
            int nm1 = INT_MAX, nm2 = INT_MAX, nIdx = -1;
            for (int j = 0; j < n; ++j) {
                int val = grid[i][j] + (j == minIdx ? min2 : min1);
                if (val < nm1) { nm2 = nm1; nm1 = val; nIdx = j; }
                else if (val < nm2) nm2 = val;
            }
            min1 = nm1; min2 = nm2; minIdx = nIdx;
        }
        return min1;
    }
};
