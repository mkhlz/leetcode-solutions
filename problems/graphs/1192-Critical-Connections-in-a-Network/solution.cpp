// potd: 2021-04-24, 2022-05-18 (2x)
// lists: graph-theory
// meta: difficulty=hard, ac=61.0%, tags=depth-first-search, graph, biconnected-component, bridge-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int timer = 0;
    vector<int> tin, low;
    vector<vector<int>> adj, bridges;

    void dfs(int u, int p) {
        tin[u] = low[u] = ++timer;
        for (int v : adj[u]) {
            if (v == p) continue;
            if (tin[v] != -1) {
                low[u] = min(low[u], tin[v]);
            } else {
                dfs(v, u);
                low[u] = min(low[u], low[v]);
                if (low[v] > tin[u]) bridges.push_back({u, v});
            }
        }
    }

public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        adj.assign(n, {});
        for (auto& e : connections) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        tin.assign(n, -1);
        low.assign(n, -1);
        dfs(0, -1);
        return bridges;
    }
};
