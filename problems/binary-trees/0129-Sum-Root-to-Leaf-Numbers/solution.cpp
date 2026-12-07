// potd: 2020-06-26, 2021-11-03, 2023-03-14, 2024-04-15 (4x)
// lists: top-interview-150
// meta: difficulty=medium, ac=70.6%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    int dfs(TreeNode* node, int cur) {
        if (!node) return 0;
        cur = cur * 10 + node->val;
        if (!node->left && !node->right) return cur;
        return dfs(node->left, cur) + dfs(node->right, cur);
    }

public:
    int sumNumbers(TreeNode* root) {
        return dfs(root, 0);
    }
};
