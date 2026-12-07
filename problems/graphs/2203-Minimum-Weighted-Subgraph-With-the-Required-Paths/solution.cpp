// meta: difficulty=hard, ac=44.3%, tags=graph, heap-priority-queue, shortest-path
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pli = pair<ll, int>;

class Solution {
    vector<ll> dijkstra(int n, int src, const vector<vector<pair<int, int>>>& adj) {
        const ll INF = 4e18;
        vector<ll> dist(n, INF);
        priority_queue<pli, vector<pli>, greater<pli>> pq;
        dist[src] = 0;
        pq.push({0, src});
        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();
            if (d > dist[u]) continue;
            for (auto [v, w] : adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        return dist;
    }
public:
    long long minimumWeight(int n, vector<vector<int>>& edges, int src1, int src2, int dest) {
        vector<vector<pair<int, int>>> adj(n), radj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back({e[1], e[2]});
            radj[e[1]].push_back({e[0], e[2]});
        }
        auto d1 = dijkstra(n, src1, adj);
        auto d2 = dijkstra(n, src2, adj);
        auto dd = dijkstra(n, dest, radj);
        const ll INF = 4e18;
        ll ans = INF;
        for (int i = 0; i < n; i++) {
            if (d1[i] < INF && d2[i] < INF && dd[i] < INF) {
                ans = min(ans, d1[i] + d2[i] + dd[i]);
            }
        }
        return ans >= INF ? -1 : ans;
    }
};
