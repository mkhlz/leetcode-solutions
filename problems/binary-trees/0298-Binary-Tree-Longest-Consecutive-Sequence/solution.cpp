// meta: difficulty=medium, ac=54.9%, tags=tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int best = 0;
    void dfs(TreeNode* node, int parentVal, int len) {
        if (!node) return;
        len = (node->val == parentVal + 1) ? len + 1 : 1;
        best = max(best, len);
        dfs(node->left, node->val, len);
        dfs(node->right, node->val, len);
    }

public:
    int longestConsecutive(TreeNode* root) {
        if (root) dfs(root, root->val - 1, 0);
        return best;
    }
};
