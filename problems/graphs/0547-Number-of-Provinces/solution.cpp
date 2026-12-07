// potd: 2023-06-04
// lists: leetcode-75, graph-theory
// meta: difficulty=medium, ac=71.3%, tags=depth-first-search, breadth-first-search, union-find, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(const vector<vector<int>>& isConnected, vector<bool>& vis, int u) {
        vis[u] = true;
        for (int v = 0; v < (int)isConnected.size(); ++v) {
            if (isConnected[u][v] == 1 && !vis[v]) {
                dfs(isConnected, vis, v);
            }
        }
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> vis(n, false);
        int provinces = 0;
        for (int i = 0; i < n; ++i) {
            if (!vis[i]) {
                ++provinces;
                dfs(isConnected, vis, i);
            }
        }
        return provinces;
    }
};
