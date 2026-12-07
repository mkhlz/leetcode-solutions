// potd: 2023-02-17
// meta: difficulty=easy, ac=62.1%, tags=tree, depth-first-search, breadth-first-search, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int best = INT_MAX, prevVal = -1;

    void inorder(TreeNode* node) {
        if (!node) return;
        inorder(node->left);
        if (prevVal != -1) best = min(best, node->val - prevVal);
        prevVal = node->val;
        inorder(node->right);
    }

public:
    int minDiffInBST(TreeNode* root) {
        inorder(root);
        return best;
    }
};
