// potd: 2021-02-01, 2022-05-26, 2023-11-29 (3x)
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int hammingWeight(int n) {
        int cnt = 0;
        while (n) {
            n &= (n - 1); // drop lowest set bit
            ++cnt;
        }
        return cnt;
    }
};
