// potd: 2021-02-21, 2022-03-23 (2x)
// meta: difficulty=medium, ac=56.6%, tags=math, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int brokenCalc(int startValue, int target) {
        int ops = 0;
        while (target > startValue) {
            if (target & 1) ++target;
            else target >>= 1;
            ++ops;
        }
        return ops + (startValue - target);
    }
};
