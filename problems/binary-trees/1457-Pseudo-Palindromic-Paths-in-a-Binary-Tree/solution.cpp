// potd: 2020-12-29, 2022-09-14, 2024-01-24 (3x)
// meta: difficulty=medium, ac=68.4%, tags=bit-manipulation, tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int dfs(TreeNode* node, int mask) {
        if (!node) return 0;
        mask ^= (1 << node->val);
        if (!node->left && !node->right) return (mask & (mask - 1)) == 0 ? 1 : 0;
        return dfs(node->left, mask) + dfs(node->right, mask);
    }

public:
    int pseudoPalindromicPaths(TreeNode* root) {
        return dfs(root, 0);
    }
};
