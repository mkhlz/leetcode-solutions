// potd: 2020-12-07, 2022-04-13, 2023-05-10 (3x)
// meta: difficulty=medium, ac=76.2%, tags=array, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

using vvi = vector<vector<int>>;

class Solution {
public:
    vvi generateMatrix(int n) {
        vvi res(n, vector<int>(n, 0));
        int top = 0, bottom = n - 1, left = 0, right = n - 1, cur = 1;
        while (top <= bottom && left <= right) {
            for (int j = left; j <= right; ++j) res[top][j] = cur++;
            ++top;
            for (int i = top; i <= bottom; ++i) res[i][right] = cur++;
            --right;
            if (top <= bottom) {
                for (int j = right; j >= left; --j) res[bottom][j] = cur++;
                --bottom;
            }
            if (left <= right) {
                for (int i = bottom; i >= top; --i) res[i][left] = cur++;
                ++left;
            }
        }
        return res;
    }
};
