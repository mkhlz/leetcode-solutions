// potd: 2021-06-30, 2022-07-26 (2x)
// lists: top-interview-150, leetcode-75, top-100-liked
// meta: difficulty=medium, ac=70.5%, tags=tree, depth-first-search, binary-tree, binary-lifting, lowest-common-ancestor
#include <bits/stdc++.h>
using namespace std;

/**
 * Definition for a binary tree node.
 */
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *l, TreeNode *r) : val(x), left(l), right(r) {}
};

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // base case: if root is null or root is one of p/q
        if (!root || root == p || root == p) return root;
        // check in left and right subtrees
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);
        // if both return non-null, current root is LCA
        if (left && right) return root;
        return left ? left : right; // else return the non-null one
    }
};