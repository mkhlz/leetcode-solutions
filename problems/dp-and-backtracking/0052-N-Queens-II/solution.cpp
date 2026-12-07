// potd: 2021-05-29, 2022-06-05 (2x)
// lists: top-interview-150
// meta: difficulty=hard, ac=79.7%, tags=backtracking, algorithm-x
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int cnt = 0;
    void dfs(int r, int n, int cols, int d1, int d2) {
        if (r == n) { ++cnt; return; }
        int avail = ((1 << n) - 1) & ~(cols | d1 | d2);
        while (avail) {
            int bit = avail & -avail;
            avail -= bit;
            dfs(r + 1, n, cols | bit, (d1 | bit) << 1, (d2 | bit) >> 1);
        }
    }

public:
    int totalNQueens(int n) {
        dfs(0, n, 0, 0, 0);
        return cnt;
    }
};
