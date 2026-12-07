// meta: difficulty=hard, ac=40.3%, tags=array, hash-table, tree, depth-first-search, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<int, TreeNode*> mp;
    bool valid(TreeNode* node, int lo, int hi) {
        if (!node) return true;
        if (node->val <= lo || node->val >= hi) return false;
        // attach matching root if this is a leaf
        if (!node->left && !node->right && mp.count(node->val)) {
            TreeNode* sub = mp[node->val];
            mp.erase(node->val);
            node->left = sub->left;
            node->right = sub->right;
        }
        return valid(node->left, lo, node->val) && valid(node->right, node->val, hi);
    }
public:
    TreeNode* canMerge(vector<TreeNode*>& trees) {
        unordered_set<int> leaves;
        for (auto t : trees) {
            mp[t->val] = t;
            if (t->left) leaves.insert(t->left->val);
            if (t->right) leaves.insert(t->right->val);
        }
        TreeNode* root = nullptr;
        for (auto t : trees) {
            if (!leaves.count(t->val)) {
                root = t;
                break;
            }
        }
        if (!root) return nullptr;
        mp.erase(root->val);
        if (!valid(root, INT_MIN, INT_MAX) || !mp.empty()) return nullptr;
        return root;
    }
};
