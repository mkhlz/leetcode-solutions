// potd: 2020-08-25, 2023-03-28, 2024-12-31 (3x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=67.5%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int lastDay = days.back();
        unordered_set<int> travel(days.begin(), days.end());
        vector<int> dp(lastDay + 1, 0);
        for (int d = 1; d <= lastDay; ++d) {
            if (!travel.count(d)) dp[d] = dp[d - 1];
            else {
                dp[d] = min({
                    dp[d - 1] + costs[0],
                    dp[max(0, d - 7)] + costs[1],
                    dp[max(0, d - 30)] + costs[2]
                });
            }
        }
        return dp[lastDay];
    }
};
