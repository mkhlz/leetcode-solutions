// meta: difficulty=medium, ac=52.1%, tags=array, dynamic-programming, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSideJumps(vector<int>& obstacles) {
        int dp[3] = {1, 0, 1};
        for (int obs : obstacles) {
            if (obs > 0) dp[obs - 1] = 1e9;
            for (int l = 0; l < 3; ++l) {
                if (obs - 1 != l) {
                    dp[l] = min({dp[l], dp[(l + 1) % 3] + 1, dp[(l + 2) % 3] + 1});
                }
            }
        }
        return min({dp[0], dp[1], dp[2]});
    }
};
