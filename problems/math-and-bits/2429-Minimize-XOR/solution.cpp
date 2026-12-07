// potd: 2025-01-15
// meta: difficulty=medium, ac=62.2%, tags=greedy, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimizeXor(int num1, int num2) {
        int need = __builtin_popcount(num2);
        int x = 0;
        for (int b = 30; b >= 0 && need > 0; b--) {
            if (num1 & (1 << b)) {
                x |= (1 << b);
                need--;
            }
        }
        for (int b = 0; b <= 30 && need > 0; b++) {
            if (!(x & (1 << b))) {
                x |= (1 << b);
                need--;
            }
        }
        return x;
    }
};
