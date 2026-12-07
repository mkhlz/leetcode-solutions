// potd: 2020-05-04, 2021-12-27, 2024-08-22 (3x)
// meta: difficulty=easy, ac=70.7%, tags=bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findComplement(int num) {
        unsigned int mask = ~0u;
        while (num & mask) mask <<= 1;
        return ~num & ~mask;
    }
};
