// potd: 2020-09-08, 2022-01-11, 2026-02-24 (3x)
// meta: difficulty=easy, ac=76.7%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int dfs(TreeNode* node, int cur) {
        if (!node) return 0;
        cur = (cur << 1) | node->val;
        if (!node->left && !node->right) return cur;
        return dfs(node->left, cur) + dfs(node->right, cur);
    }

public:
    int sumRootToLeaf(TreeNode* root) {
        return dfs(root, 0);
    }
};
