// potd: 2023-06-28, 2024-08-31 (2x)
// meta: difficulty=medium, ac=65.9%, tags=array, graph, heap-priority-queue, shortest-path, dijkstra
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int, double>>> adj(n);
        for (int i = 0; i < (int)edges.size(); ++i) {
            adj[edges[i][0]].push_back({edges[i][1], succProb[i]});
            adj[edges[i][1]].push_back({edges[i][0], succProb[i]});
        }
        vector<double> prob(n, 0.0);
        priority_queue<pair<double, int>> pq;
        prob[start_node] = 1.0;
        pq.push({1.0, start_node});
        while (!pq.empty()) {
            auto [p, u] = pq.top(); pq.pop();
            if (p < prob[u]) continue;
            if (u == end_node) return p;
            for (auto [v, w] : adj[u]) {
                if (p * w > prob[v]) {
                    prob[v] = p * w;
                    pq.push({prob[v], v});
                }
            }
        }
        return 0.0;
    }
};
