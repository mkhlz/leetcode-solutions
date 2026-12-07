// potd: 2020-07-25, 2021-11-28, 2022-12-30 (3x)
// lists: graph-theory
// meta: difficulty=medium, ac=83.9%, tags=backtracking, depth-first-search, breadth-first-search, graph, directed-acyclic-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(const vector<vector<int>>& g, int u, vector<int>& path, vector<vector<int>>& res) {
        path.push_back(u);
        if (u == (int)g.size() - 1) res.push_back(path);
        else for (int v : g[u]) dfs(g, v, path, res);
        path.pop_back();
    }

public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> res;
        vector<int> path;
        dfs(graph, 0, path, res);
        return res;
    }
};
