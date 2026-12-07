// meta: difficulty=hard, ac=57.4%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostII(vector<vector<int>>& costs) {
        int n = costs.size(), k = costs[0].size();
        int min1 = 0, min2 = 0, minIdx = -1;
        for (int i = 0; i < n; ++i) {
            int nm1 = INT_MAX, nm2 = INT_MAX, nIdx = -1;
            for (int c = 0; c < k; ++c) {
                int cost = costs[i][c] + (c == minIdx ? min2 : min1);
                if (cost < nm1) { nm2 = nm1; nm1 = cost; nIdx = c; }
                else if (cost < nm2) nm2 = cost;
            }
            min1 = nm1; min2 = nm2; minIdx = nIdx;
        }
        return min1;
    }
};
