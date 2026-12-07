// potd: 2021-06-25, 2025-01-29 (2x)
// meta: difficulty=medium, ac=68.5%, tags=depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
    vi p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    vi findRedundantConnection(vector<vi>& edges) {
        int n = edges.size();
        p.resize(n + 1);
        iota(p.begin(), p.end(), 0);

        for (auto& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a == b) return e;
            p[a] = b;
        }
        return {};
    }
};
