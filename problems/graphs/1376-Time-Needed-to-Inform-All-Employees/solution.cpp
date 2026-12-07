// potd: 2023-06-03
// lists: graph-theory
// meta: difficulty=medium, ac=60.7%, tags=tree, depth-first-search, breadth-first-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int dfs(int u, const vector<vector<int>>& adj, const vector<int>& informTime) {
        int best = 0;
        for (int v : adj[u]) best = max(best, dfs(v, adj, informTime));
        return informTime[u] + best;
    }

public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<vector<int>> adj(n);
        for (int i = 0; i < n; ++i) {
            if (manager[i] != -1) adj[manager[i]].push_back(i);
        }
        return dfs(headID, adj, informTime);
    }
};
