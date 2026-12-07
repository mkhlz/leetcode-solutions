// potd: 2020-10-26, 2022-03-04, 2023-09-24, 2026-02-14 (4x)
// meta: difficulty=medium, ac=63.8%, tags=dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double champagneTower(int poured, int query_row, int query_glass) {
        vector<double> dp(query_row + 2, 0.0);
        dp[0] = poured;
        for (int r = 0; r < query_row; ++r) {
            vector<double> nxt(query_row + 2, 0.0);
            for (int c = 0; c <= r; ++c) {
                double overflow = max(0.0, (dp[c] - 1.0) * 0.5);
                nxt[c] += overflow;
                nxt[c + 1] += overflow;
            }
            dp = move(nxt);
        }
        return min(1.0, dp[query_glass]);
    }
};
