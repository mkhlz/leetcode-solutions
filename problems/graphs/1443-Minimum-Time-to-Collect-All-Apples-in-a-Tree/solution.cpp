// potd: 2023-01-11
// meta: difficulty=medium, ac=64.0%, tags=hash-table, tree, depth-first-search, breadth-first-search, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int dfs(int u, int p, const vector<vector<int>>& adj, const vector<bool>& hasApple) {
        int time = 0;
        for (int v : adj[u]) {
            if (v == p) continue;
            int childTime = dfs(v, u, adj, hasApple);
            if (childTime > 0 || hasApple[v]) time += childTime + 2;
        }
        return time;
    }

public:
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        vector<vector<int>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        return dfs(0, -1, adj, hasApple);
    }
};
