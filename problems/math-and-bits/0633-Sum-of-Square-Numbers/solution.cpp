// potd: 2021-08-25, 2024-06-17 (2x)
// meta: difficulty=medium, ac=37.2%, tags=math, two-pointers, binary-search
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    bool judgeSquareSum(int c) {
        ll l = 0, r = sqrt(c);
        while (l <= r) {
            ll s = l * l + r * r;
            if (s == c) return true;
            if (s < c) ++l;
            else --r;
        }
        return false;
    }
};
