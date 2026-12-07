// potd: 2023-08-19
// meta: difficulty=hard, ac=66.9%, tags=union-find, graph, sorting, minimum-spanning-tree, strongly-connected-component, prims-algorithm, kruskals-algorithm, boruvkas-algorithm
#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> p;
    int comps;
    DSU(int n) : p(n), comps(n) { iota(p.begin(), p.end(), 0); }
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        p[b] = a; --comps;
        return true;
    }
};

class Solution {
public:
    vector<vector<int>> findCriticalAndPseudoCriticalEdges(int n, vector<vector<int>>& edges) {
        int m = edges.size();
        for (int i = 0; i < m; ++i) edges[i].push_back(i);
        sort(edges.begin(), edges.end(), [](const auto& a, const auto& b) { return a[2] < b[2]; });

        auto mstWeight = [&](int skipIdx, int forceIdx) {
            DSU dsu(n);
            int w = 0;
            if (forceIdx != -1) {
                dsu.unite(edges[forceIdx][0], edges[forceIdx][1]);
                w += edges[forceIdx][2];
            }
            for (int i = 0; i < m; ++i) {
                if (i == skipIdx) continue;
                if (dsu.unite(edges[i][0], edges[i][1])) w += edges[i][2];
            }
            return dsu.comps == 1 ? w : INT_MAX;
        };

        int base = mstWeight(-1, -1);
        vector<int> crit, pseudo;
        for (int i = 0; i < m; ++i) {
            if (mstWeight(i, -1) > base) crit.push_back(edges[i][3]);
            else if (mstWeight(-1, i) == base) pseudo.push_back(edges[i][3]);
        }
        return {crit, pseudo};
    }
};
