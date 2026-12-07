// potd: 2025-02-23
// meta: difficulty=medium, ac=78.1%, tags=array, hash-table, divide-and-conquer, tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int preIdx = 0, postIdx = 0;

public:
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        TreeNode* root = new TreeNode(preorder[preIdx++]);
        if (root->val != postorder[postIdx]) root->left = constructFromPrePost(preorder, postorder);
        if (root->val != postorder[postIdx]) root->right = constructFromPrePost(preorder, postorder);
        ++postIdx;
        return root;
    }
};
