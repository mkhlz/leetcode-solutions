// meta: difficulty=medium, ac=55.9%, tags=array, binary-search, matrix
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m = mat.size(), l = 0, r = (int)mat[0].size() - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2, maxRow = 0;
            for (int i = 1; i < m; ++i) if (mat[i][mid] > mat[maxRow][mid]) maxRow = i;
            bool leftBig = (mid > 0 && mat[maxRow][mid - 1] > mat[maxRow][mid]);
            bool rightBig = (mid + 1 < (int)mat[0].size() && mat[maxRow][mid + 1] > mat[maxRow][mid]);
            if (!leftBig && !rightBig) return {maxRow, mid};
            if (leftBig) r = mid - 1; else l = mid + 1;
        }
        return {-1, -1};
    }
};
