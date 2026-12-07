// meta: difficulty=medium, ac=86.0%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int dfs(TreeNode* node, int p, int gp) {
        if (!node) return 0;
        int s = (gp % 2 == 0) ? node->val : 0;
        return s + dfs(node->left, node->val, p) + dfs(node->right, node->val, p);
    }

public:
    int sumEvenGrandparent(TreeNode* root) {
        return dfs(root, 1, 1);
    }
};
