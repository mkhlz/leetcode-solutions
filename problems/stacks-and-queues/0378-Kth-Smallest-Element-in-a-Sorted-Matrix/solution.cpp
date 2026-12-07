// potd: 2021-07-07, 2022-08-02 (2x)
// meta: difficulty=medium, ac=65.3%, tags=array, binary-search, sorting, heap-priority-queue, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        int l = matrix[0][0], r = matrix[n - 1][n - 1];
        while (l < r) {
            int mid = l + (r - l) / 2;
            int cnt = 0;
            for (int i = 0; i < n; ++i) {
                cnt += upper_bound(matrix[i].begin(), matrix[i].end(), mid) - matrix[i].begin();
            }
            if (cnt < k) l = mid + 1;
            else r = mid;
        }
        return l;
    }
};
