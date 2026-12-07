// potd: 2023-05-28
// meta: difficulty=hard, ac=63.5%, tags=array, dynamic-programming, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin(), cuts.end());
        int m = cuts.size();
        vector<vector<int>> dp(m, vector<int>(m, 0));
        for (int len = 2; len < m; ++len) {
            for (int l = 0; l + len < m; ++l) {
                int r = l + len;
                dp[l][r] = INT_MAX;
                for (int k = l + 1; k < r; ++k) {
                    dp[l][r] = min(dp[l][r], dp[l][k] + dp[k][r] + cuts[r] - cuts[l]);
                }
            }
        }
        return dp[0][m - 1];
    }
};
