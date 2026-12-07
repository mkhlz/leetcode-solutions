// potd: 2020-06-23, 2021-10-24, 2022-11-15 (3x)
// lists: top-interview-150
// meta: difficulty=medium, ac=71.8%, tags=binary-search, bit-manipulation, tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int countNodes(TreeNode* root) {
        if (!root) return 0;
        int lh = 0, rh = 0;
        for (TreeNode* p = root; p; p = p->left) ++lh;
        for (TreeNode* p = root; p; p = p->right) ++rh;
        if (lh == rh) return (1 << lh) - 1;
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};
