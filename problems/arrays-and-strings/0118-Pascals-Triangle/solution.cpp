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
