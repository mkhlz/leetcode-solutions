// potd: 2025-03-22, 2026-07-11 (2x)
// meta: difficulty=medium, ac=80.2%, tags=depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<bool> vis(n, false);
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;
            queue<int> q;
            q.push(i);
            vis[i] = true;
            int nodes = 0, degSum = 0;
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                nodes++;
                degSum += adj[u].size();
                for (int v : adj[u]) {
                    if (!vis[v]) {
                        vis[v] = true;
                        q.push(v);
                    }
                }
            }
            if (degSum == nodes * (nodes - 1)) ans++;
        }
        return ans;
    }
};
