// potd: 2020-12-22, 2026-02-08 (2x)
// meta: difficulty=easy, ac=59.6%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    // returns height, or -1 if subtree is already unbalanced
    int height(TreeNode* node) {
        if (!node) return 0;
        int lh = height(node->left);
        if (lh == -1) return -1;
        int rh = height(node->right);
        if (rh == -1) return -1;
        if (abs(lh - rh) > 1) return -1;
        return 1 + max(lh, rh);
    }

public:
    bool isBalanced(TreeNode* root) {
        return height(root) != -1;
    }
};
