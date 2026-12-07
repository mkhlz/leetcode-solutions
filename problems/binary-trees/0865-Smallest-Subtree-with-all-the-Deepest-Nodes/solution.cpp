// potd: 2020-12-12, 2026-01-09 (2x)
// meta: difficulty=medium, ac=77.8%, tags=hash-table, tree, depth-first-search, breadth-first-search, binary-tree, binary-lifting, lowest-common-ancestor, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    pair<int, TreeNode*> dfs(TreeNode* node) {
        if (!node) return {0, nullptr};
        auto [dl, l] = dfs(node->left);
        auto [dr, r] = dfs(node->right);
        if (dl > dr) return {dl + 1, l};
        if (dr > dl) return {dr + 1, r};
        return {dl + 1, node};
    }

public:
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        return dfs(root).second;
    }
};
