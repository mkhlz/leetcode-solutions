#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<int, bool> memo;

    bool dfs(int mask, int rem, int maxChoosable) {
        if (memo.count(mask)) return memo[mask];
        for (int i = 1; i <= maxChoosable; ++i) {
            int bit = 1 << (i - 1);
            if (mask & bit) continue;
            if (i >= rem || !dfs(mask | bit, rem - i, maxChoosable)) {
                return memo[mask] = true;
            }
        }
        return memo[mask] = false;
    }

public:
    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        if (desiredTotal <= 0) return true;
        if (maxChoosableInteger * (maxChoosableInteger + 1) / 2 < desiredTotal) return false;
        return dfs(0, desiredTotal, maxChoosableInteger);
    }
};
