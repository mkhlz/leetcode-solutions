// potd: 2020-11-23, 2021-12-05 (2x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=56.6%, tags=dynamic-programming, tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    // {rob_this, skip_this}
    pair<int, int> dfs(TreeNode* node) {
        if (!node) return {0, 0};
        auto [lRob, lSkip] = dfs(node->left);
        auto [rRob, rSkip] = dfs(node->right);
        return {node->val + lSkip + rSkip, max(lRob, lSkip) + max(rRob, rSkip)};
    }

public:
    int rob(TreeNode* root) {
        auto [a, b] = dfs(root);
        return max(a, b);
    }
};
