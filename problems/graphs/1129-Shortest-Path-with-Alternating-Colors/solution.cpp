// potd: 2023-02-11
// lists: graph-theory
// meta: difficulty=medium, ac=48.5%, tags=breadth-first-search, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<vector<pair<int, int>>> adj(n);
        for (auto& e : redEdges) adj[e[0]].push_back({e[1], 0});
        for (auto& e : blueEdges) adj[e[0]].push_back({e[1], 1});

        vector<vector<int>> dist(n, vector<int>(2, -1));
        queue<pair<int, int>> q;
        dist[0][0] = dist[0][1] = 0;
        q.push({0, 0});
        q.push({0, 1});

        while (!q.empty()) {
            auto [u, col] = q.front(); q.pop();
            for (auto [v, ncol] : adj[u]) {
                if (ncol != col && dist[v][ncol] == -1) {
                    dist[v][ncol] = dist[u][col] + 1;
                    q.push({v, ncol});
                }
            }
        }
        vector<int> ans(n);
        for (int i = 0; i < n; ++i) {
            if (dist[i][0] == -1) ans[i] = dist[i][1];
            else if (dist[i][1] == -1) ans[i] = dist[i][0];
            else ans[i] = min(dist[i][0], dist[i][1]);
        }
        return ans;
    }
};
