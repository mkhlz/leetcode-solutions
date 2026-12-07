// potd: 2020-11-09, 2021-12-31, 2022-12-09, 2024-01-11 (4x)
// meta: difficulty=medium, ac=78.3%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int dfs(TreeNode* node, int lo, int hi) {
        if (!node) return hi - lo;
        lo = min(lo, node->val);
        hi = max(hi, node->val);
        return max(dfs(node->left, lo, hi), dfs(node->right, lo, hi));
    }

public:
    int maxAncestorDiff(TreeNode* root) {
        return dfs(root, root->val, root->val);
    }
};
