// potd: 2022-12-08, 2024-01-09 (2x)
// lists: leetcode-75
// meta: difficulty=easy, ac=70.4%, tags=tree, depth-first-search, binary-tree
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
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> leaves1, leaves2;
        getLeaves(root1, leaves1);
        getLeaves(root2, leaves2);
        return leaves1 == leaves2;
    }
private:
    // DFS
    void getLeaves(TreeNode* node, vector<int>& leaves) {
      if (!node) return;
      if (!node->left && !node->right) {
        leaves.push_back(node->val);
      }
      getLeaves(node->left, leaves);
      getLeaves(node->right, leaves);
    }
};
