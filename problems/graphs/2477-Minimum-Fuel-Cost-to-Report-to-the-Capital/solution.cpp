// potd: 2023-02-12
// meta: difficulty=medium, ac=65.4%, tags=tree, depth-first-search, breadth-first-search, graph
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
    ll ans = 0;
    int dfs(int u, int p, int seats, const vector<vector<int>>& adj) {
        int reps = 1;
        for (int v : adj[u]) {
            if (v == p) continue;
            reps += dfs(v, u, seats, adj);
        }
        if (u != 0) ans += (reps + seats - 1) / seats;
        return reps;
    }
public:
    long long minimumFuelCost(vector<vector<int>>& roads, int seats) {
        int n = roads.size() + 1;
        vector<vector<int>> adj(n);
        for (auto& r : roads) {
            adj[r[0]].push_back(r[1]);
            adj[r[1]].push_back(r[0]);
        }
        dfs(0, -1, seats, adj);
        return ans;
    }
};
