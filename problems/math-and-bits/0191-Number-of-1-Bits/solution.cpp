// potd: 2021-02-01, 2022-05-26, 2023-11-29 (3x)
// lists: top-interview-150
// meta: difficulty=easy, ac=77.9%, tags=divide-and-conquer, bit-manipulation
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
