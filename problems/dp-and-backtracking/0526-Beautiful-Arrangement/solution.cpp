// potd: 2021-01-03
// meta: difficulty=medium, ac=65.1%, tags=array, dynamic-programming, backtracking, bit-manipulation, bitmask
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int dfs(int pos, int n, int mask, vector<int>& memo) {
        if (pos > n) return 1;
        if (memo[mask] != -1) return memo[mask];
        int ways = 0;
        for (int d = 1; d <= n; ++d) {
            if ((mask & (1 << (d - 1))) == 0 && (d % pos == 0 || pos % d == 0)) {
                ways += dfs(pos + 1, n, mask | (1 << (d - 1)), memo);
            }
        }
        return memo[mask] = ways;
    }

public:
    int countArrangement(int n) {
        vector<int> memo(1 << n, -1);
        return dfs(1, n, 0, memo);
    }
};
