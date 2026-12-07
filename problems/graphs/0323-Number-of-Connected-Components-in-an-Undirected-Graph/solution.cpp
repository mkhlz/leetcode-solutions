// meta: difficulty=medium, ac=65.2%, tags=depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    int countComponents(int n, vector<vector<int>>& edges) {
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        int comps = n;
        for (auto& e : edges) {
            int a = find(e[0]), b = find(e[1]);
            if (a != b) {
                p[a] = b;
                --comps;
            }
        }
        return comps;
    }
};
