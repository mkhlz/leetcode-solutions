// potd: 2024-05-16
// meta: difficulty=easy, ac=82.4%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool evaluateTree(TreeNode* root) {
        if (root->val < 2) return root->val == 1;
        bool l = evaluateTree(root->left);
        bool r = evaluateTree(root->right);
        return (root->val == 2) ? (l || r) : (l && r);
    }
};
