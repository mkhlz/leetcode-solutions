// meta: difficulty=medium, ac=44.8%, tags=tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int best = 0;

    int dfs(TreeNode* node) {
        if (!node) return 0;
        int l = dfs(node->left), r = dfs(node->right);
        int lArm = (node->left && node->left->val == node->val) ? l + 1 : 0;
        int rArm = (node->right && node->right->val == node->val) ? r + 1 : 0;
        best = max(best, lArm + rArm);
        return max(lArm, rArm);
    }

public:
    int longestUnivaluePath(TreeNode* root) {
        dfs(root);
        return best;
    }
};
