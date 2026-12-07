// meta: difficulty=medium, ac=57.7%, tags=tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int ans = 0;
    bool dfs(TreeNode* node) {
        if (!node) return true;
        bool l = dfs(node->left), r = dfs(node->right);
        if (!l || !r) return false;
        if (node->left && node->left->val != node->val) return false;
        if (node->right && node->right->val != node->val) return false;
        ++ans;
        return true;
    }

public:
    int countUnivalSubtrees(TreeNode* root) {
        dfs(root);
        return ans;
    }
};
