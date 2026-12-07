// potd: 2020-09-27, 2022-04-30, 2023-05-20 (3x)
// lists: top-interview-150, leetcode-75
// meta: difficulty=medium, ac=64.8%, tags=array, string, depth-first-search, breadth-first-search, union-find, graph, shortest-path, bellman-ford-algorithm, floyd-warshall-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
    double bfs(const string& src, const string& dst,
               unordered_map<string, vector<pair<string, double>>>& adj) {
        if (!adj.count(src) || !adj.count(dst)) return -1.0;
        if (src == dst) return 1.0;
        unordered_set<string> vis{src};
        queue<pair<string, double>> q;
        q.push({src, 1.0});
        while (!q.empty()) {
            auto [u, val] = q.front(); q.pop();
            if (u == dst) return val;
            for (auto& [v, w] : adj[u]) {
                if (vis.insert(v).second) q.push({v, val * w});
            }
        }
        return -1.0;
    }

public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values,
                                vector<vector<string>>& queries) {
        unordered_map<string, vector<pair<string, double>>> adj;
        for (int i = 0; i < (int)equations.size(); ++i) {
            adj[equations[i][0]].push_back({equations[i][1], values[i]});
            adj[equations[i][1]].push_back({equations[i][0], 1.0 / values[i]});
        }
        vector<double> res;
        for (auto& q : queries) res.push_back(bfs(q[0], q[1], adj));
        return res;
    }
};
