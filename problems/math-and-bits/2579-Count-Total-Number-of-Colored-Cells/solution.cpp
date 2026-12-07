// potd: 2025-03-05
// meta: difficulty=medium, ac=66.2%, tags=math
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long coloredCells(int n) {
        ll m = n;
        return 1 + 2 * m * (m - 1);
    }
};
