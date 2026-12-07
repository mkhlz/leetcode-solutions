// potd: 2023-03-25
// meta: difficulty=medium, ac=50.4%, tags=depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long countPairs(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<bool> vis(n, false);
        ll ans = 0, seen = 0;
        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;
            queue<int> q;
            q.push(i);
            vis[i] = true;
            ll sz = 0;
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                sz++;
                for (int v : adj[u]) {
                    if (!vis[v]) {
                        vis[v] = true;
                        q.push(v);
                    }
                }
            }
            ans += sz * seen;
            seen += sz;
        }
        return ans;
    }
};
