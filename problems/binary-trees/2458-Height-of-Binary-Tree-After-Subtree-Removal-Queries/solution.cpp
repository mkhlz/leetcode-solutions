// potd: 2024-10-26
// meta: difficulty=hard, ac=55.0%, tags=array, tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int lvl[100005], h[100005];
    int top1[100005], top2[100005];

    int dfs(TreeNode* node, int d) {
        if (!node) return 0;
        int v = node->val;
        lvl[v] = d;
        h[v] = 1 + max(dfs(node->left, d + 1), dfs(node->right, d + 1));
        if (h[v] > top1[d]) {
            top2[d] = top1[d];
            top1[d] = h[v];
        } else if (h[v] > top2[d]) {
            top2[d] = h[v];
        }
        return h[v];
    }
public:
    vector<int> treeQueries(TreeNode* root, vector<int>& queries) {
        memset(top1, 0, sizeof(top1));
        memset(top2, 0, sizeof(top2));
        dfs(root, 0);
        vector<int> ans;
        ans.reserve(queries.size());
        for (int q : queries) {
            int d = lvl[q];
            int best = (h[q] == top1[d]) ? top2[d] : top1[d];
            ans.push_back(d + best - 1);
        }
        return ans;
    }
};
