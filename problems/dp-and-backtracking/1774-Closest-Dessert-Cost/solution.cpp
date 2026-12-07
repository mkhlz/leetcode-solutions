// meta: difficulty=medium, ac=49.2%, tags=array, dynamic-programming, backtracking, knapsack-problem, mixed-knapsack
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int best = INT_MAX;

    void dfs(const vector<int>& t, int idx, int cur, int target) {
        if (abs(cur - target) < abs(best - target) ||
            (abs(cur - target) == abs(best - target) && cur < best)) {
            best = cur;
        }
        if (idx == (int)t.size() || cur > target + abs(best - target)) return;
        for (int k = 0; k <= 2; ++k) dfs(t, idx + 1, cur + k * t[idx], target);
    }

public:
    int closestCost(vector<int>& baseCosts, vector<int>& toppingCosts, int target) {
        for (int b : baseCosts) dfs(toppingCosts, 0, b, target);
        return best;
    }
};
