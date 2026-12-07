// potd: 2023-03-23
// meta: difficulty=medium, ac=67.5%, tags=depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        if ((int)connections.size() < n - 1) return -1;
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        int comps = n;
        for (auto& c : connections) {
            int a = find(c[0]), b = find(c[1]);
            if (a != b) { p[a] = b; --comps; }
        }
        return comps - 1;
    }
};
