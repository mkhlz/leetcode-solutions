// meta: difficulty=medium, ac=49.1%, tags=two-pointers, graph, interactive
#include <bits/stdc++.h>
using namespace std;

bool knows(int a, int b);

class Solution {
public:
    int findCelebrity(int n) {
        int cand = 0;
        for (int i = 1; i < n; ++i) {
            if (knows(cand, i)) cand = i;
        }
        for (int i = 0; i < n; ++i) {
            if (i == cand) continue;
            if (knows(cand, i) || !knows(i, cand)) return -1;
        }
        return cand;
    }
};
