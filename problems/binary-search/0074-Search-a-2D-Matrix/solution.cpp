// potd: 2020-10-16, 2022-03-30, 2023-08-07 (3x)
// lists: top-interview-150, top-100-liked, binary-search
// meta: difficulty=medium, ac=54.3%, tags=array, binary-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int l = 0, r = m * n - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;
            int val = matrix[mid / n][mid % n];
            if (val == target) return true;
            if (val < target) l = mid + 1;
            else r = mid - 1;
        }
        return false;
    }
};
