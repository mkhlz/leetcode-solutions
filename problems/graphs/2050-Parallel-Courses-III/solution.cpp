// potd: 2023-10-18
// meta: difficulty=hard, ac=66.8%, tags=array, dynamic-programming, graph, topological-sort, directed-acyclic-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<vector<int>> adj(n);
        vector<int> indeg(n, 0), dp(n, 0);
        for (auto& r : relations) {
            adj[r[0] - 1].push_back(r[1] - 1);
            indeg[r[1] - 1]++;
        }
        queue<int> q;
        for (int i = 0; i < n; ++i) {
            if (indeg[i] == 0) { dp[i] = time[i]; q.push(i); }
        }
        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int v : adj[u]) {
                dp[v] = max(dp[v], dp[u] + time[v]);
                if (--indeg[v] == 0) q.push(v);
            }
        }
        return *max_element(dp.begin(), dp.end());
    }
};
