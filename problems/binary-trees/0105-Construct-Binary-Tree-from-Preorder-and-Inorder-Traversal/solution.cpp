// potd: 2021-06-08, 2022-07-14 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=69.9%, tags=array, hash-table, divide-and-conquer, tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    unordered_map<int, int> inPos;
    int preIdx = 0;

    TreeNode* build(const vector<int>& preorder, int l, int r) {
        if (l > r) return nullptr;
        int val = preorder[preIdx++];
        TreeNode* root = new TreeNode(val);
        int mid = inPos[val];
        root->left = build(preorder, l, mid - 1);
        root->right = build(preorder, mid + 1, r);
        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < (int)inorder.size(); ++i) inPos[inorder[i]] = i;
        return build(preorder, 0, (int)inorder.size() - 1);
    }
};
