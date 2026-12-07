// potd: 2022-07-08
// meta: difficulty=hard, ac=61.4%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCost(vector<int>& houses, vector<vector<int>>& cost, int m, int n, int target) {
        const int INF = 1e9;
        vector<vector<int>> dp(target + 1, vector<int>(n + 1, INF));
        for (int c = 1; c <= n; ++c) {
            if (houses[0] == 0) dp[1][c] = cost[0][c - 1];
            else if (houses[0] == c) dp[1][c] = 0;
        }
        for (int i = 1; i < m; ++i) {
            vector<vector<int>> nxt(target + 1, vector<int>(n + 1, INF));
            for (int t = 1; t <= target; ++t) {
                for (int c = 1; c <= n; ++c) {
                    if (houses[i] != 0 && houses[i] != c) continue;
                    int paintCost = (houses[i] == 0) ? cost[i][c - 1] : 0;
                    for (int pc = 1; pc <= n; ++pc) {
                        int pt = (pc == c) ? t : t - 1;
                        if (pt >= 1) nxt[t][c] = min(nxt[t][c], dp[pt][pc] + paintCost);
                    }
                }
            }
            dp = move(nxt);
        }
        int ans = *min_element(dp[target].begin(), dp[target].end());
        return ans >= INF ? -1 : ans;
    }
};
