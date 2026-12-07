// potd: 2022-04-26, 2023-09-15 (2x)
// meta: difficulty=medium, ac=72.1%, tags=array, union-find, graph, minimum-spanning-tree, prims-algorithm, kruskals-algorithm, boruvkas-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<int> minDist(n, INT_MAX);
        vector<bool> used(n, false);
        minDist[0] = 0;

        int cost = 0;
        // prim's mst for dense graph in O(n^2)
        for (int it = 0; it < n; ++it) {
            int u = -1;
            for (int i = 0; i < n; ++i) {
                if (!used[i] && (u == -1 || minDist[i] < minDist[u])) u = i;
            }
            used[u] = true;
            cost += minDist[u];

            for (int v = 0; v < n; ++v) {
                if (!used[v]) {
                    int d = abs(points[u][0] - points[v][0]) + abs(points[u][1] - points[v][1]);
                    minDist[v] = min(minDist[v], d);
                }
            }
        }
        return cost;
    }
};
