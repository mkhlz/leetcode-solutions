// potd: 2020-05-07, 2021-10-18 (2x)
// meta: difficulty=easy, ac=60.0%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int dx = -1, dy = -1;
    TreeNode *px = nullptr, *py = nullptr;

    void dfs(TreeNode* node, TreeNode* p, int d, int x, int y) {
        if (!node) return;
        if (node->val == x) { dx = d; px = p; }
        if (node->val == y) { dy = d; py = p; }
        dfs(node->left, node, d + 1, x, y);
        dfs(node->right, node, d + 1, x, y);
    }

public:
    bool isCousins(TreeNode* root, int x, int y) {
        dfs(root, nullptr, 0, x, y);
        return dx == dy && px != py;
    }
};
