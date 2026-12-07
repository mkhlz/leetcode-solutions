// meta: difficulty=medium, ac=81.4%, tags=tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int height(TreeNode* node, vector<vector<int>>& res) {
        if (!node) return -1;
        int h = 1 + max(height(node->left, res), height(node->right, res));
        if (h == (int)res.size()) res.emplace_back();
        res[h].push_back(node->val);
        return h;
    }

public:
    vector<vector<int>> findLeaves(TreeNode* root) {
        vector<vector<int>> res;
        height(root, res);
        return res;
    }
};
