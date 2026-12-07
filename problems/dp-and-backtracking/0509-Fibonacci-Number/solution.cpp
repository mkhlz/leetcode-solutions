// potd: 2021-04-15, 2022-07-06 (2x)
// lists: dynamic-programming
// meta: difficulty=easy, ac=74.8%, tags=math, dynamic-programming, recursion, memoization
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int fib(int n) {
        if (n <= 1) return n;
        int a = 0, b = 1;
        for (int i = 2; i <= n; ++i) {
            int c = a + b;
            a = b;
            b = c;
        }
        return b;
    }
};
