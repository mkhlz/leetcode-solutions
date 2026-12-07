// potd: 2021-07-01
// meta: difficulty=medium, ac=66.7%, tags=math, backtracking, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> grayCode(int n) {
        int total = 1 << n;
        vector<int> res(total);
        for (int i = 0; i < total; ++i) res[i] = i ^ (i >> 1);
        return res;
    }
};
