// potd: 2025-12-04
// meta: difficulty=medium, ac=58.0%, tags=string, stack, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countCollisions(string directions) {
        int l = 0, r = (int)directions.size() - 1;
        while (l <= r && directions[l] == 'L') ++l;
        while (l <= r && directions[r] == 'R') --r;
        int cols = 0;
        for (int i = l; i <= r; ++i) {
            if (directions[i] != 'S') ++cols;
        }
        return cols;
    }
};
