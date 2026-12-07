// potd: 2023-11-01
// meta: difficulty=easy, ac=59.6%, tags=tree, depth-first-search, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int curVal = 0, curCnt = 0, maxCnt = 0;
    vector<int> modes;

    void handle(int v) {
        if (v != curVal) { curVal = v; curCnt = 0; }
        ++curCnt;
        if (curCnt > maxCnt) { maxCnt = curCnt; modes = {v}; }
        else if (curCnt == maxCnt) modes.push_back(v);
    }

    void inorder(TreeNode* node) {
        if (!node) return;
        inorder(node->left);
        handle(node->val);
        inorder(node->right);
    }

public:
    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return modes;
    }
};
