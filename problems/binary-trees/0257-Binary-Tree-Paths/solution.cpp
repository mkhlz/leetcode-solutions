// meta: difficulty=easy, ac=69.7%, tags=string, backtracking, tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    void dfs(TreeNode* node, string cur, vector<string>& res) {
        if (!node) return;
        cur += (cur.empty() ? "" : "->") + to_string(node->val);
        if (!node->left && !node->right) {
            res.push_back(cur);
            return;
        }
        dfs(node->left, cur, res);
        dfs(node->right, cur, res);
    }

public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> res;
        dfs(root, "", res);
        return res;
    }
};
