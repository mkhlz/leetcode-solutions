// potd: 2020-07-28, 2021-11-21, 2023-03-16 (3x)
// lists: top-interview-150
// meta: difficulty=medium, ac=70.0%, tags=array, hash-table, divide-and-conquer, tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    unordered_map<int, int> inPos;
    int postIdx;

    TreeNode* build(const vector<int>& postorder, int l, int r) {
        if (l > r) return nullptr;
        int val = postorder[postIdx--];
        TreeNode* root = new TreeNode(val);
        int mid = inPos[val];
        root->right = build(postorder, mid + 1, r);
        root->left = build(postorder, l, mid - 1);
        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for (int i = 0; i < (int)inorder.size(); ++i) inPos[inorder[i]] = i;
        postIdx = (int)postorder.size() - 1;
        return build(postorder, 0, (int)inorder.size() - 1);
    }
};
