// meta: difficulty=hard, ac=60.0%, tags=greedy, depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    int minSwapsCouples(vector<int>& row) {
        int n = row.size() / 2;
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        int swaps = 0;
        for (int i = 0; i < 2 * n; i += 2) {
            int a = find(row[i] / 2), b = find(row[i + 1] / 2);
            if (a != b) { p[a] = b; ++swaps; }
        }
        return swaps;
    }
};
