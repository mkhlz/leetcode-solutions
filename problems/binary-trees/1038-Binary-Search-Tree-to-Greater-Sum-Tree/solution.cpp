// potd: 2024-06-25
// meta: difficulty=medium, ac=88.4%, tags=tree, depth-first-search, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int sum = 0;
    void revInorder(TreeNode* node) {
        if (!node) return;
        revInorder(node->right);
        sum += node->val;
        node->val = sum;
        revInorder(node->left);
    }

public:
    TreeNode* bstToGst(TreeNode* root) {
        revInorder(root);
        return root;
    }
};
