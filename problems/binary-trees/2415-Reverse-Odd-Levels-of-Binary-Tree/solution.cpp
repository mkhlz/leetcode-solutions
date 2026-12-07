// potd: 2024-12-20
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(TreeNode* a, TreeNode* b, int lvl) {
        if (!a || !b) return;
        if (lvl % 2 == 1) swap(a->val, b->val);
        dfs(a->left, b->right, lvl + 1);
        dfs(a->right, b->left, lvl + 1);
    }
public:
    TreeNode* reverseOddLevels(TreeNode* root) {
        if (root) dfs(root->left, root->right, 1);
        return root;
    }
};
