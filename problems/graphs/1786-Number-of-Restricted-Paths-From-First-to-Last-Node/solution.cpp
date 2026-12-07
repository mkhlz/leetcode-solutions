// meta: difficulty=medium, ac=42.1%, tags=dynamic-programming, graph, topological-sort, heap-priority-queue, shortest-path, dijkstra
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;

class Solution {
public:
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        const ll MOD = 1e9 + 7;
        vector<vector<pii>> adj(n + 1);
        for (auto& e : edges) {
            adj[e[0]].push_back({e[1], e[2]});
            adj[e[1]].push_back({e[0], e[2]});
        }
        vector<ll> dist(n + 1, 4e18);
        priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;
        dist[n] = 0;
        pq.push({0, n});
        while (!pq.empty()) {
            auto [d, u] = pq.top(); pq.pop();
            if (d > dist[u]) continue;
            for (auto [v, w] : adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        vector<int> order(n);
        iota(order.begin(), order.end(), 1);
        sort(order.begin(), order.end(), [&](int a, int b) { return dist[a] < dist[b]; });

        vector<ll> ways(n + 1, 0);
        ways[n] = 1;
        for (int u : order) {
            for (auto [v, w] : adj[u]) {
                if (dist[v] > dist[u]) ways[v] = (ways[v] + ways[u]) % MOD;
            }
        }
        return ways[1];
    }
};
