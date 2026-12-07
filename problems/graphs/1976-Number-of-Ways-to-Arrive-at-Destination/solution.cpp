// potd: 2025-03-23
// meta: difficulty=medium, ac=37.9%, tags=dynamic-programming, graph, topological-sort, shortest-path, dijkstra
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        const ll MOD = 1e9 + 7;
        vector<vector<pair<int, int>>> adj(n);
        for (auto& r : roads) {
            adj[r[0]].push_back({r[1], r[2]});
            adj[r[1]].push_back({r[0], r[2]});
        }
        vector<ll> dist(n, 4e18), ways(n, 0);
        priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
        dist[0] = 0; ways[0] = 1;
        pq.push({0, 0});

        while (!pq.empty()) {
            auto [d, u] = pq.top(); pq.pop();
            if (d > dist[u]) continue;
            for (auto [v, w] : adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    ways[v] = ways[u];
                    pq.push({dist[v], v});
                } else if (d + w == dist[v]) {
                    ways[v] = (ways[v] + ways[u]) % MOD;
                }
            }
        }
        return ways[n - 1];
    }
};
