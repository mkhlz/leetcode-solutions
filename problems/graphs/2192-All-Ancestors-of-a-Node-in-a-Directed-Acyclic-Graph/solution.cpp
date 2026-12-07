// potd: 2024-06-29
// meta: difficulty=medium, ac=62.4%, tags=depth-first-search, breadth-first-search, graph, topological-sort, directed-acyclic-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n), res(n);
        for (auto& e : edges) adj[e[0]].push_back(e[1]);
        for (int start = 0; start < n; ++start) {
            vector<bool> vis(n, false);
            queue<int> q;
            q.push(start);
            vis[start] = true;
            while (!q.empty()) {
                int u = q.front(); q.pop();
                for (int v : adj[u]) {
                    if (!vis[v]) {
                        vis[v] = true;
                        res[v].push_back(start);
                        q.push(v);
                    }
                }
            }
        }
        return res;
    }
};
