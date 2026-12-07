// potd: 2020-08-07, 2021-01-29, 2022-09-04 (3x)
// meta: difficulty=hard, ac=55.0%, tags=hash-table, tree, depth-first-search, breadth-first-search, sorting, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    map<int, map<int, multiset<int>>> nodes;

    void dfs(TreeNode* node, int r, int c) {
        if (!node) return;
        nodes[c][r].insert(node->val);
        dfs(node->left, r + 1, c - 1);
        dfs(node->right, r + 1, c + 1);
    }

public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        dfs(root, 0, 0);
        vector<vector<int>> res;
        for (auto& [c, rows] : nodes) {
            vector<int> col;
            for (auto& [r, vals] : rows) col.insert(col.end(), vals.begin(), vals.end());
            res.push_back(move(col));
        }
        return res;
    }
};
