// potd: 2023-06-14
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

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
    int getMinimumDifference(TreeNode* root) {
        inorder(root);
        return best;
    }
};
