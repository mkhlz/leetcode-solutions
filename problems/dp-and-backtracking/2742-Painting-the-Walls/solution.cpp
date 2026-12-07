// potd: 2023-10-14
// meta: difficulty=hard, ac=48.6%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int paintWalls(vector<int>& cost, vector<int>& time) {
        int n = cost.size();
        vector<int> dp(n + 1, 1e9);
        dp[0] = 0;
        for (int i = 0; i < n; i++) {
            int cover = time[i] + 1;
            for (int j = n; j > 0; j--) {
                dp[j] = min(dp[j], dp[max(0, j - cover)] + cost[i]);
            }
        }
        return dp[n];
    }
};
