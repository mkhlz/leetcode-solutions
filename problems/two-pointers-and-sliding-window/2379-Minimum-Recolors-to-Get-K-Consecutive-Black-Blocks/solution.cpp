// potd: 2025-03-08
// meta: difficulty=easy, ac=69.2%, tags=string, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int whites = 0, best = INT_MAX;
        for (int i = 0; i < (int)blocks.size(); ++i) {
            if (blocks[i] == 'W') ++whites;
            if (i >= k && blocks[i - k] == 'W') --whites;
            if (i >= k - 1) best = min(best, whites);
        }
        return best;
    }
};
