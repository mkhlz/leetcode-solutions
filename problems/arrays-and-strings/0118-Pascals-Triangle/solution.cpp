// potd: 2021-06-21, 2022-07-19, 2023-09-08, 2025-08-01 (4x)
// lists: top-100-liked
// meta: difficulty=easy, ac=79.6%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vi>;

class Solution {
public:
    vvi generate(int numRows) {
        vvi res(numRows);
        for (int i = 0; i < numRows; ++i) {
            res[i].assign(i + 1, 1);
            for (int j = 1; j < i; ++j) {
                res[i][j] = res[i - 1][j - 1] + res[i - 1][j];
            }
        }
        return res;
    }
};
