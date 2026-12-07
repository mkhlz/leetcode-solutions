// potd: 2021-08-17, 2022-09-01 (2x)
// lists: leetcode-75
// meta: difficulty=medium, ac=74.1%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *l, TreeNode *r) : val(x), left(l), right(r) {}
};

class Solution {
public:
    int goodNodes(TreeNode* root) {
        return dfs(root, root->val);
    }
private:
    int dfs(TreeNode* node, int maxSoFar) {
        if (!node) return 0; // base case
        // check if current node is good
        int count = 0;
        if (node->val >= maxSoFar) count = 1;
        // update currMax for children
        maxSoFar = std::max(maxSoFar, node->val);
        // recurse
        count += dfs(node->left, maxSoFar);
        count += dfs(node->right, maxSoFar);
        return count;
    }
};