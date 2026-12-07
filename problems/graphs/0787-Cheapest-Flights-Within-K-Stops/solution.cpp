// potd: 2020-06-14, 2023-01-26, 2024-02-23 (3x)
// meta: difficulty=medium, ac=42.9%, tags=dynamic-programming, depth-first-search, breadth-first-search, graph, heap-priority-queue, shortest-path
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        const int INF = 1e9;
        vector<int> dist(n, INF);
        dist[src] = 0;

        // bellman-ford for at most k + 1 edges
        for (int i = 0; i <= k; ++i) {
            vector<int> nxt = dist;
            for (auto& f : flights) {
                if (dist[f[0]] < INF) {
                    nxt[f[1]] = min(nxt[f[1]], dist[f[0]] + f[2]);
                }
            }
            dist = move(nxt);
        }
        return dist[dst] == INF ? -1 : dist[dst];
    }
};
