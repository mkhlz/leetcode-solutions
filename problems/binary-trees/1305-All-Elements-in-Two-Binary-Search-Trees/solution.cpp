// potd: 2020-09-05, 2022-01-26 (2x)
// meta: difficulty=medium, ac=80.5%, tags=tree, depth-first-search, binary-search-tree, sorting, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    void inorder(TreeNode* node, vector<int>& out) {
        if (!node) return;
        inorder(node->left, out);
        out.push_back(node->val);
        inorder(node->right, out);
    }

public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> a, b, res;
        inorder(root1, a);
        inorder(root2, b);
        merge(a.begin(), a.end(), b.begin(), b.end(), back_inserter(res));
        return res;
    }
};
