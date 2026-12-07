// potd: 2025-02-24
// meta: difficulty=medium, ac=67.3%, tags=array, tree, depth-first-search, breadth-first-search, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<vector<int>> adj;
    vector<int> bobTime;
    int ans = INT_MIN;

    bool findBob(int u, int p, int t) {
        if (u == 0) {
            bobTime[u] = t;
            return true;
        }
        for (int v : adj[u]) {
            if (v == p) continue;
            if (findBob(v, u, t + 1)) {
                bobTime[u] = t;
                return true;
            }
        }
        return false;
    }

    void dfsAlice(int u, int p, int t, int cur, const vector<int>& amount) {
        if (bobTime[u] == -1 || t < bobTime[u]) cur += amount[u];
        else if (t == bobTime[u]) cur += amount[u] / 2;

        bool leaf = true;
        for (int v : adj[u]) {
            if (v == p) continue;
            leaf = false;
            dfsAlice(v, u, t + 1, cur, amount);
        }
        if (leaf) ans = max(ans, cur);
    }
public:
    int mostProfitablePath(vector<vector<int>>& edges, int bob, vector<int>& amount) {
        int n = amount.size();
        adj.assign(n, {});
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        bobTime.assign(n, -1);
        findBob(bob, -1, 0);
        dfsAlice(0, -1, 0, 0, amount);
        return ans;
    }
};
