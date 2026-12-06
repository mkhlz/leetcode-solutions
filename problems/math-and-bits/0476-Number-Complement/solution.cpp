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
