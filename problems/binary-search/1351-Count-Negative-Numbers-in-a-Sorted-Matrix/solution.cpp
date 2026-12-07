// potd: 2023-06-08, 2025-12-28 (2x)
// lists: binary-search
// meta: difficulty=easy, ac=79.9%, tags=array, binary-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int r = m - 1, c = 0, ans = 0;
        while (r >= 0 && c < n) {
            if (grid[r][c] < 0) {
                ans += n - c;
                --r;
            } else {
                ++c;
            }
        }
        return ans;
    }
};
