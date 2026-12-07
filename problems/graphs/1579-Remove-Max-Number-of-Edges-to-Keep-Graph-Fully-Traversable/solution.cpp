// potd: 2023-04-30, 2024-06-30 (2x)
// meta: difficulty=hard, ac=70.1%, tags=union-find, graph
#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> p;
    int comps;
    DSU(int n) : p(n + 1), comps(n) { iota(p.begin(), p.end(), 0); }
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
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        DSU alice(n), bob(n);
        int used = 0;
        for (auto& e : edges) {
            if (e[0] == 3) {
                bool a = alice.unite(e[1], e[2]);
                bool b = bob.unite(e[1], e[2]);
                if (a || b) ++used;
            }
        }
        for (auto& e : edges) {
            if (e[0] == 1 && alice.unite(e[1], e[2])) ++used;
            else if (e[0] == 2 && bob.unite(e[1], e[2])) ++used;
        }
        if (alice.comps != 1 || bob.comps != 1) return -1;
        return (int)edges.size() - used;
    }
};
