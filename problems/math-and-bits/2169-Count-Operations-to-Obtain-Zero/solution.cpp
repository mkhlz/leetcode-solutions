// potd: 2025-11-09
// meta: difficulty=easy, ac=79.8%, tags=math, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countOperations(int num1, int num2) {
        int ops = 0;
        while (num1 && num2) {
            if (num1 < num2) swap(num1, num2);
            ops += num1 / num2;
            num1 %= num2;
        }
        return ops;
    }
};
