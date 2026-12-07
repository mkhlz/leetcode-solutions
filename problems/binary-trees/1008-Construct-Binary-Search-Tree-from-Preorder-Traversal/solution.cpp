// potd: 2020-04-20, 2020-05-24, 2021-10-13 (3x)
// meta: difficulty=medium, ac=84.7%, tags=array, stack, tree, binary-search-tree, monotonic-stack, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int idx = 0;

    TreeNode* build(const vector<int>& pre, int bound) {
        if (idx == (int)pre.size() || pre[idx] > bound) return nullptr;
        TreeNode* root = new TreeNode(pre[idx++]);
        root->left = build(pre, root->val);
        root->right = build(pre, bound);
        return root;
    }

public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return build(preorder, INT_MAX);
    }
};
