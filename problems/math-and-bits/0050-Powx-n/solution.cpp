// potd: 2020-07-17, 2023-07-24 (2x)
// lists: top-interview-150, programming-skills
// meta: difficulty=medium, ac=39.0%, tags=math, recursion
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    double myPow(double x, int n) {
        ll exp = n;
        if (exp < 0) {
            x = 1.0 / x;
            exp = -exp;
        }
        double res = 1.0;
        while (exp > 0) {
            if (exp & 1) res *= x;
            x *= x;
            exp >>= 1;
        }
        return res;
    }
};
