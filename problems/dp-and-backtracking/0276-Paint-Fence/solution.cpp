// meta: difficulty=medium, ac=48.6%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numWays(int n, int k) {
        if (n == 1) return k;
        int same = k, diff = k * (k - 1);
        for (int i = 3; i <= n; ++i) {
            int nSame = diff;
            int nDiff = (same + diff) * (k - 1);
            same = nSame;
            diff = nDiff;
        }
        return same + diff;
    }
};
