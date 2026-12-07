// meta: difficulty=easy, ac=73.5%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    bool dfs(TreeNode* node, int v) {
        if (!node) return true;
        return node->val == v && dfs(node->left, v) && dfs(node->right, v);
    }

public:
    bool isUnivalTree(TreeNode* root) {
        return dfs(root, root->val);
    }
};
