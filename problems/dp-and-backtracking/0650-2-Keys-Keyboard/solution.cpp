// potd: 2024-08-19
// meta: difficulty=medium, ac=59.6%, tags=math, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSteps(int n) {
        int ans = 0;
        for (int d = 2; d * d <= n; ++d) {
            while (n % d == 0) {
                ans += d;
                n /= d;
            }
        }
        if (n > 1) ans += n;
        return ans;
    }
};
