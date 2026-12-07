// potd: 2024-06-26, 2026-02-09 (2x)
// meta: difficulty=medium, ac=86.3%, tags=divide-and-conquer, greedy, tree, depth-first-search, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    vector<TreeNode*> nodes;
    void inorder(TreeNode* node) {
        if (!node) return;
        inorder(node->left);
        nodes.push_back(node);
        inorder(node->right);
    }

    TreeNode* build(int l, int r) {
        if (l > r) return nullptr;
        int mid = l + (r - l) / 2;
        nodes[mid]->left = build(l, mid - 1);
        nodes[mid]->right = build(mid + 1, r);
        return nodes[mid];
    }

public:
    TreeNode* balanceBST(TreeNode* root) {
        inorder(root);
        return build(0, (int)nodes.size() - 1);
    }
};
