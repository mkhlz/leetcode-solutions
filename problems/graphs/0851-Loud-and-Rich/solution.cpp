// meta: difficulty=medium, ac=64.4%, tags=array, depth-first-search, graph, topological-sort, directed-acyclic-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> ans;
    vector<vector<int>> adj;

    int dfs(int u, const vector<int>& quiet) {
        if (ans[u] != -1) return ans[u];
        ans[u] = u;
        for (int v : adj[u]) {
            int cand = dfs(v, quiet);
            if (quiet[cand] < quiet[ans[u]]) ans[u] = cand;
        }
        return ans[u];
    }

public:
    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n = quiet.size();
        adj.assign(n, {});
        ans.assign(n, -1);
        for (auto& r : richer) adj[r[1]].push_back(r[0]);
        for (int i = 0; i < n; ++i) dfs(i, quiet);
        return ans;
    }
};
