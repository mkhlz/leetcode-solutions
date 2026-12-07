// potd: 2023-06-02
// meta: difficulty=medium, ac=50.6%, tags=array, math, depth-first-search, breadth-first-search, graph, geometry
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int maximumDetonation(vector<vector<int>>& bombs) {
        int n = bombs.size();
        vector<vector<int>> adj(n);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                if (i == j) continue;
                ll dx = bombs[i][0] - bombs[j][0];
                ll dy = bombs[i][1] - bombs[j][1];
                ll r = bombs[i][2];
                if (dx * dx + dy * dy <= r * r) adj[i].push_back(j);
            }
        }
        int best = 0;
        for (int i = 0; i < n; ++i) {
            vector<bool> vis(n, false);
            queue<int> q;
            q.push(i); vis[i] = true;
            int cnt = 0;
            while (!q.empty()) {
                int u = q.front(); q.pop();
                ++cnt;
                for (int v : adj[u]) {
                    if (!vis[v]) { vis[v] = true; q.push(v); }
                }
            }
            best = max(best, cnt);
        }
        return best;
    }
};
