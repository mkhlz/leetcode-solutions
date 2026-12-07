// potd: 2023-10-06
// meta: difficulty=medium, ac=63.0%, tags=math, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int integerBreak(int n) {
        if (n <= 3) return n - 1;
        int ans = 1;
        while (n > 4) { ans *= 3; n -= 3; }
        return ans * n;
    }
};
