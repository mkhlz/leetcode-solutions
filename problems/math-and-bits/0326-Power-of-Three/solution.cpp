// potd: 2021-04-27, 2022-08-24, 2025-08-13 (3x)
// meta: difficulty=easy, ac=51.5%, tags=math, recursion
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPowerOfThree(int n) {
        if (n == 1) return true;
        if (n <= 0 || n % 3 != 0) return false;
        return isPowerOfThree(n / 3);           
    }
};