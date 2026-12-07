// potd: 2020-05-27, 2022-12-21 (2x)
// meta: difficulty=medium, ac=53.3%, tags=depth-first-search, breadth-first-search, union-find, graph, graph-coloring, bipartite-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> adj(n + 1);
        for (auto& d : dislikes) {
            adj[d[0]].push_back(d[1]);
            adj[d[1]].push_back(d[0]);
        }
        vector<int> col(n + 1, -1);
        for (int i = 1; i <= n; ++i) {
            if (col[i] != -1) continue;
            queue<int> q;
            q.push(i);
            col[i] = 0;
            while (!q.empty()) {
                int u = q.front(); q.pop();
                for (int v : adj[u]) {
                    if (col[v] == -1) { col[v] = col[u] ^ 1; q.push(v); }
                    else if (col[v] == col[u]) return false;
                }
            }
        }
        return true;
    }
};
