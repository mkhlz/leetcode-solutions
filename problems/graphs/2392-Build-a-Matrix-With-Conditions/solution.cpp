// potd: 2024-07-21
// meta: difficulty=hard, ac=79.4%, tags=array, graph, topological-sort, matrix, directed-acyclic-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> topo(int k, vector<vector<int>>& cond) {
        vector<vector<int>> adj(k + 1);
        vector<int> indeg(k + 1, 0);
        for (auto& c : cond) {
            adj[c[0]].push_back(c[1]);
            indeg[c[1]]++;
        }
        queue<int> q;
        for (int i = 1; i <= k; i++) {
            if (indeg[i] == 0) q.push(i);
        }
        vector<int> order;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back(u);
            for (int v : adj[u]) {
                if (--indeg[v] == 0) q.push(v);
            }
        }
        return order;
    }
public:
    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions, vector<vector<int>>& colConditions) {
        auto rOrd = topo(k, rowConditions);
        auto cOrd = topo(k, colConditions);
        if ((int)rOrd.size() < k || (int)cOrd.size() < k) return {};
        vector<int> rowPos(k + 1), colPos(k + 1);
        for (int i = 0; i < k; i++) {
            rowPos[rOrd[i]] = i;
            colPos[cOrd[i]] = i;
        }
        vector<vector<int>> mat(k, vector<int>(k, 0));
        for (int v = 1; v <= k; v++) mat[rowPos[v]][colPos[v]] = v;
        return mat;
    }
};
