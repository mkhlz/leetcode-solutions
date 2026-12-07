// potd: 2021-09-16, 2023-05-09 (2x)
// lists: top-interview-150, top-100-liked, programming-skills
// meta: difficulty=medium, ac=58.4%, tags=array, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vi>;

class Solution {
public:
    vi spiralOrder(vvi& matrix) {
        int top = 0, bottom = (int)matrix.size() - 1;
        int left = 0, right = (int)matrix[0].size() - 1;
        vi res;

        while (top <= bottom && left <= right) {
            for (int j = left; j <= right; ++j) res.push_back(matrix[top][j]);
            ++top;

            for (int i = top; i <= bottom; ++i) res.push_back(matrix[i][right]);
            --right;

            if (top <= bottom) {
                for (int j = right; j >= left; --j) res.push_back(matrix[bottom][j]);
                --bottom;
            }
            if (left <= right) {
                for (int i = bottom; i >= top; --i) res.push_back(matrix[i][left]);
                ++left;
            }
        }
        return res;
    }
};
