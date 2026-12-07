// potd: 2020-06-03, 2022-03-25 (2x)
// meta: difficulty=medium, ac=69.2%, tags=array, greedy, sorting, hungarian-algorithm, successive-shortest-path-algorithm
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    int twoCitySchedCost(vector<vi>& costs) {
        sort(costs.begin(), costs.end(), [](const vi& a, const vi& b) {
            return (a[0] - a[1]) < (b[0] - b[1]);
        });
        int n = costs.size() / 2, total = 0;
        for (int i = 0; i < n; ++i) total += costs[i][0] + costs[i + n][1];
        return total;
    }
};
