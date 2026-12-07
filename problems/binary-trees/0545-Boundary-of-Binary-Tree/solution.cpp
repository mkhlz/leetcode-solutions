// meta: difficulty=medium, ac=48.3%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    bool isLeaf(TreeNode* n) { return !n->left && !n->right; }

    void addLeaves(TreeNode* n, vector<int>& res) {
        if (!n) return;
        if (isLeaf(n)) { res.push_back(n->val); return; }
        addLeaves(n->left, res);
        addLeaves(n->right, res);
    }

public:
    vector<int> boundaryOfBinaryTree(TreeNode* root) {
        vector<int> res;
        if (!root) return res;
        if (!isLeaf(root)) res.push_back(root->val);

        for (TreeNode* c = root->left; c; c = c->left ? c->left : c->right) {
            if (!isLeaf(c)) res.push_back(c->val);
        }
        addLeaves(root, res);

        vector<int> rightB;
        for (TreeNode* c = root->right; c; c = c->right ? c->right : c->left) {
            if (!isLeaf(c)) rightB.push_back(c->val);
        }
        res.insert(res.end(), rightB.rbegin(), rightB.rend());
        return res;
    }
};
