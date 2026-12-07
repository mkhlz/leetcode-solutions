// potd: 2021-02-23, 2022-07-24 (2x)
// lists: top-100-liked
// meta: difficulty=medium, ac=58.4%, tags=array, binary-search, divide-and-conquer, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int r = 0, c = n - 1;
        while (r < m && c >= 0) {
            if (matrix[r][c] == target) return true;
            if (matrix[r][c] > target) --c;
            else ++r;
        }
        return false;
    }
};
