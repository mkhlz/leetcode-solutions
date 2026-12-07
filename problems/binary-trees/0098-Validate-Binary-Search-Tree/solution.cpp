// potd: 2020-12-16, 2022-08-11 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=36.7%, tags=tree, depth-first-search, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    bool valid(TreeNode* node, ll lo, ll hi) {
        if (!node) return true;
        if (node->val <= lo || node->val >= hi) return false;
        return valid(node->left, lo, node->val) && valid(node->right, node->val, hi);
    }

public:
    bool isValidBST(TreeNode* root) {
        return valid(root, LLONG_MIN, LLONG_MAX);
    }
};
