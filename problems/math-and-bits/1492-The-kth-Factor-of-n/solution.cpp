// potd: 2020-12-04
// meta: difficulty=medium, ac=70.9%, tags=math, number-theory, prime-factorization
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int kthFactor(int n, int k) {
        for (int d = 1; d <= n; ++d) {
            if (n % d == 0 && --k == 0) return d;
        }
        return -1;
    }
};
