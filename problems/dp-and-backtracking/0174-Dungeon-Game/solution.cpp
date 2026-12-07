// potd: 2020-06-21, 2021-10-02 (2x)
// meta: difficulty=hard, ac=42.8%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calculateMinimumHP(vector<vector<int>>& dungeon) {
        int m = dungeon.size(), n = dungeon[0].size();
        vector<int> dp(n + 1, INT_MAX);
        dp[n - 1] = 1;
        for (int i = m - 1; i >= 0; --i) {
            for (int j = n - 1; j >= 0; --j) {
                int need = min(dp[j], dp[j + 1]) - dungeon[i][j];
                dp[j] = max(1, need);
            }
        }
        return dp[0];
    }
};
