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
