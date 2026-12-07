// potd: 2020-04-21
// meta: difficulty=medium, ac=55.3%, tags=array, binary-search, matrix, interactive
#include <bits/stdc++.h>
using namespace std;

class BinaryMatrix {
public:
    int get(int row, int col);
    vector<int> dimensions();
};

class Solution {
public:
    int leftMostColumnWithOne(BinaryMatrix& binaryMatrix) {
        auto dims = binaryMatrix.dimensions();
        int m = dims[0], n = dims[1];
        int r = 0, c = n - 1, ans = -1;
        while (r < m && c >= 0) {
            if (binaryMatrix.get(r, c) == 1) {
                ans = c--;
            } else {
                ++r;
            }
        }
        return ans;
    }
};
