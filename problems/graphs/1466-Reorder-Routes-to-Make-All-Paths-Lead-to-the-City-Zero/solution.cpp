// potd: 2023-03-24
// lists: leetcode-75, graph-theory
// meta: difficulty=medium, ac=66.3%, tags=depth-first-search, breadth-first-search, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int, int>>> adj(n);
        for (auto& c : connections) {
            adj[c[0]].push_back({c[1], 1}); // original direction costs 1 flip
            adj[c[1]].push_back({c[0], 0});
        }
        vector<bool> vis(n, false);
        queue<int> q;
        q.push(0);
        vis[0] = true;
        int flips = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (auto [v, cost] : adj[u]) {
                if (!vis[v]) {
                    vis[v] = true;
                    flips += cost;
                    q.push(v);
                }
            }
        }
        return flips;
    }
};
