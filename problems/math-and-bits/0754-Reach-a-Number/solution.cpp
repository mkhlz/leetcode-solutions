// potd: 2020-12-28
// meta: difficulty=medium, ac=46.0%, tags=math, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reachNumber(int target) {
        target = abs(target);
        int step = 0, sum = 0;
        while (sum < target || (sum - target) % 2 != 0) {
            sum += ++step;
        }
        return step;
    }
};
