// lists: graph-theory
// meta: difficulty=medium, ac=50.2%, tags=depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if ((int)edges.size() != n - 1) return false;
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        for (auto& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a == b) return false;
            p[a] = b;
        }
        return true;
    }
};
