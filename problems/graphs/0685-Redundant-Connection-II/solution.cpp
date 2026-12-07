// meta: difficulty=hard, ac=36.9%, tags=depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    vector<int> findRedundantDirectedConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> parent(n + 1, 0), cand1, cand2;
        for (auto& e : edges) {
            if (parent[e[1]] == 0) parent[e[1]] = e[0];
            else {
                cand1 = {parent[e[1]], e[1]};
                cand2 = e;
                e[1] = 0; // temporarily skip second edge
            }
        }
        p.resize(n + 1);
        iota(p.begin(), p.end(), 0);
        for (auto& e : edges) {
            if (e[1] == 0) continue;
            int a = find(e[0]), b = find(e[1]);
            if (a == b) return cand1.empty() ? e : cand1;
            p[b] = a;
        }
        return cand2;
    }
};
