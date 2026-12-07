// meta: difficulty=medium, ac=63.7%, tags=union-find, graph, heap-priority-queue, minimum-spanning-tree
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
    vi p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    int minimumCost(int n, vector<vi>& connections) {
        sort(connections.begin(), connections.end(), [](const vi& a, const vi& b) {
            return a[2] < b[2];
        });
        p.resize(n + 1);
        iota(p.begin(), p.end(), 0);
        int cost = 0, comps = n;
        for (auto& e : connections) {
            int a = find(e[0]), b = find(e[1]);
            if (a != b) {
                p[a] = b;
                cost += e[2];
                if (--comps == 1) return cost;
            }
        }
        return -1;
    }
};
