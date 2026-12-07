// potd: 2020-12-03, 2022-04-17 (2x)
// meta: difficulty=easy, ac=79.2%, tags=stack, tree, depth-first-search, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    TreeNode* cur;
    void inorder(TreeNode* node) {
        if (!node) return;
        inorder(node->left);
        node->left = nullptr;
        cur->right = node;
        cur = node;
        inorder(node->right);
    }

public:
    TreeNode* increasingBST(TreeNode* root) {
        TreeNode dummy(0);
        cur = &dummy;
        inorder(root);
        return dummy.right;
    }
};
