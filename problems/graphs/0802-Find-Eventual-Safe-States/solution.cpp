// potd: 2023-07-12, 2025-01-24 (2x)
// lists: graph-theory
// meta: difficulty=medium, ac=71.8%, tags=depth-first-search, breadth-first-search, graph, topological-sort, kosarajus-algorithm, tarjans-scc-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
    // 0 = unvisited, 1 = visiting, 2 = safe
    bool dfs(int u, const vector<vector<int>>& graph, vector<int>& state) {
        if (state[u] != 0) return state[u] == 2;
        state[u] = 1;
        for (int v : graph[u]) {
            if (!dfs(v, graph, state)) return false;
        }
        state[u] = 2;
        return true;
    }

public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> state(n, 0), res;
        for (int i = 0; i < n; ++i) {
            if (dfs(i, graph, state)) res.push_back(i);
        }
        return res;
    }
};
