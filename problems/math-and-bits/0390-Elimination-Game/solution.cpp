// meta: difficulty=medium, ac=46.5%, tags=math, recursion
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lastRemaining(int n) {
        int head = 1, step = 1, rem = n;
        bool left = true;
        while (rem > 1) {
            if (left || (rem & 1)) head += step;
            rem >>= 1;
            step <<= 1;
            left = !left;
        }
        return head;
    }
};
