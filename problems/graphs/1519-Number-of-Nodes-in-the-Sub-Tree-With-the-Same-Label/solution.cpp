// potd: 2023-01-12
// meta: difficulty=medium, ac=55.8%, tags=hash-table, tree, depth-first-search, breadth-first-search, counting, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> res;
    vector<vector<int>> adj;

    array<int, 26> dfs(int u, int p, const string& labels) {
        array<int, 26> cnt{};
        cnt[labels[u] - 'a'] = 1;
        for (int v : adj[u]) {
            if (v == p) continue;
            auto sub = dfs(v, u, labels);
            for (int i = 0; i < 26; ++i) cnt[i] += sub[i];
        }
        res[u] = cnt[labels[u] - 'a'];
        return cnt;
    }

public:
    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string labels) {
        adj.assign(n, {});
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        res.assign(n, 0);
        dfs(0, -1, labels);
        return res;
    }
};
