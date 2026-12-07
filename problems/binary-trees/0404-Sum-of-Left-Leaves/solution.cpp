// potd: 2020-08-24, 2021-11-04, 2024-04-14 (3x)
// meta: difficulty=easy, ac=63.3%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    int sumOfLeftLeaves(TreeNode* root) {
        if (!root) return 0;
        int ans = 0;
        if (root->left && !root->left->left && !root->left->right) ans += root->left->val;
        return ans + sumOfLeftLeaves(root->left) + sumOfLeftLeaves(root->right);
    }
};
