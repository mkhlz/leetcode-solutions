// potd: 2021-09-24, 2023-01-30, 2024-04-24 (3x)
// lists: leetcode-75, dynamic-programming
// meta: difficulty=easy, ac=63.0%, tags=math, dynamic-programming, memoization
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int tribonacci(int n) {
        if (n == 0) return 0;
        if (n <= 2) return 1;
        int a = 0, b = 1, c = 1;
        for (int i = 3; i <= n; ++i) {
            int d = a + b + c;
            a = b; b = c; c = d;
        }
        return c;
    }
};
