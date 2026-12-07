// meta: difficulty=medium, ac=61.6%, tags=array, dynamic-programming, knapsack-problem, 0-1-knapsack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int total = accumulate(stones.begin(), stones.end(), 0);
        int target = total / 2;
        vector<bool> dp(target + 1, false);
        dp[0] = true;
        for (int s : stones) {
            for (int w = target; w >= s; --w) {
                if (dp[w - s]) dp[w] = true;
            }
        }
        for (int w = target; w >= 0; --w) {
            if (dp[w]) return total - 2 * w;
        }
        return 0;
    }
};
