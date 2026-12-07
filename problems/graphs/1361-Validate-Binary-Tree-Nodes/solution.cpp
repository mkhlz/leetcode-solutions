// potd: 2023-10-17
// meta: difficulty=medium, ac=44.3%, tags=tree, depth-first-search, breadth-first-search, union-find, graph, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        vector<int> indeg(n, 0);
        for (int i = 0; i < n; ++i) {
            if (leftChild[i] != -1 && ++indeg[leftChild[i]] > 1) return false;
            if (rightChild[i] != -1 && ++indeg[rightChild[i]] > 1) return false;
        }
        int root = -1;
        for (int i = 0; i < n; ++i) {
            if (indeg[i] == 0) {
                if (root != -1) return false;
                root = i;
            }
        }
        if (root == -1) return false;

        vector<bool> vis(n, false);
        queue<int> q;
        q.push(root);
        vis[root] = true;
        int cnt = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            ++cnt;
            for (int v : {leftChild[u], rightChild[u]}) {
                if (v != -1) {
                    if (vis[v]) return false;
                    vis[v] = true;
                    q.push(v);
                }
            }
        }
        return cnt == n;
    }
};
