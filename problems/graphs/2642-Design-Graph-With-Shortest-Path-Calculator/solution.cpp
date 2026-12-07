// potd: 2023-11-11
// meta: difficulty=hard, ac=65.9%, tags=graph, design, heap-priority-queue, shortest-path
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

class Graph {
    int n;
    vector<vector<pii>> adj;
public:
    Graph(int n, vector<vector<int>>& edges) : n(n), adj(n) {
        for (auto& e : edges) adj[e[0]].push_back({e[1], e[2]});
    }

    void addEdge(vector<int> edge) {
        adj[edge[0]].push_back({edge[1], edge[2]});
    }

    int shortestPath(int node1, int node2) {
        vector<int> dist(n, INT_MAX);
        priority_queue<pii, vector<pii>, greater<pii>> pq;
        dist[node1] = 0;
        pq.push({0, node1});
        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();
            if (u == node2) return d;
            if (d > dist[u]) continue;
            for (auto [v, w] : adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        return -1;
    }
};
