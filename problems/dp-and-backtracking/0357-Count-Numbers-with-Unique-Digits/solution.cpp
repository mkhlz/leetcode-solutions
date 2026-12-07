// meta: difficulty=medium, ac=56.6%, tags=math, dynamic-programming, backtracking
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if (n == 0) return 1;
        int ans = 10, unique = 9, avail = 9;
        for (int i = 2; i <= n && avail > 0; ++i) {
            unique *= avail--;
            ans += unique;
        }
        return ans;
    }
};
