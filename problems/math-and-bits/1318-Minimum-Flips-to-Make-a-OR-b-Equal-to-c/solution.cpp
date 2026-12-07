// potd: 2023-06-07
// lists: leetcode-75
// meta: difficulty=medium, ac=72.2%, tags=bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minFlips(int a, int b, int c) {
        int flips = 0;
        for (int bit = 0; bit < 31; ++bit) {
            int ba = (a >> bit) & 1, bb = (b >> bit) & 1, bc = (c >> bit) & 1;
            if (bc == 1) {
                if (ba == 0 && bb == 0) ++flips;
            } else {
                flips += ba + bb;
            }
        }
        return flips;
    }
};
