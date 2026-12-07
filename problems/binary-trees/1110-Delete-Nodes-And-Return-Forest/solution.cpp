// potd: 2024-07-17
// meta: difficulty=medium, ac=72.5%, tags=array, hash-table, tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    unordered_set<int> del;
    vector<TreeNode*> res;

    TreeNode* dfs(TreeNode* node, bool isRoot) {
        if (!node) return nullptr;
        bool remove = del.count(node->val);
        if (isRoot && !remove) res.push_back(node);
        node->left = dfs(node->left, remove);
        node->right = dfs(node->right, remove);
        return remove ? nullptr : node;
    }

public:
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        del = unordered_set<int>(to_delete.begin(), to_delete.end());
        dfs(root, true);
        return res;
    }
};
