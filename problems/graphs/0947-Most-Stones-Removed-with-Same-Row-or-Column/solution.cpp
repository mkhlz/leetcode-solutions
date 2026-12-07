// potd: 2022-11-14, 2024-08-29 (2x)
// meta: difficulty=medium, ac=63.6%, tags=hash-table, depth-first-search, union-find, graph, bipartite-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<int, int> p;
    int find(int x) {
        if (!p.count(x)) p[x] = x;
        return p[x] == x ? x : p[x] = find(p[x]);
    }

public:
    int removeStones(vector<vector<int>>& stones) {
        int comps = 0;
        for (auto& s : stones) {
            int r = s[0], c = ~s[1]; // offset col to negative so it doesn't collide with row
            if (!p.count(r)) { p[r] = r; ++comps; }
            if (!p.count(c)) { p[c] = c; ++comps; }
            int a = find(r), b = find(c);
            if (a != b) { p[a] = b; --comps; }
        }
        return (int)stones.size() - comps;
    }
};
