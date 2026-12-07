// potd: 2024-05-18
// meta: difficulty=medium, ac=77.4%, tags=tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int moves = 0;
    int dfs(TreeNode* node) {
        if (!node) return 0;
        int l = dfs(node->left), r = dfs(node->right);
        moves += abs(l) + abs(r);
        return node->val + l + r - 1;
    }

public:
    int distributeCoins(TreeNode* root) {
        dfs(root);
        return moves;
    }
};
