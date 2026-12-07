// potd: 2020-07-01, 2021-10-05, 2022-12-12, 2024-01-18 (4x)
// lists: top-interview-150, top-100-liked, dynamic-programming
// meta: difficulty=easy, ac=54.5%, tags=math, dynamic-programming, memoization
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        if (n <= 2) return n;
        int a = 1, b = 2;
        for (int i = 3; i <= n; ++i) {
            int c = a + b;
            a = b;
            b = c;
        }
        return b;
    }
};
