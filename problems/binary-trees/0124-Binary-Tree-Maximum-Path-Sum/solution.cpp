// potd: 2020-04-29, 2022-12-11 (2x)
// lists: top-interview-150, top-100-liked, dynamic-programming
// meta: difficulty=hard, ac=43.0%, tags=dynamic-programming, tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    int best = INT_MIN;

    int maxGain(TreeNode* node) {
        if (!node) return 0;
        int l = max(0, maxGain(node->left));
        int r = max(0, maxGain(node->right));
        best = max(best, node->val + l + r);
        return node->val + max(l, r);
    }

public:
    int maxPathSum(TreeNode* root) {
        maxGain(root);
        return best;
    }
};
