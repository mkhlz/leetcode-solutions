// potd: 2024-10-23
// meta: difficulty=medium, ac=76.1%, tags=hash-table, tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    TreeNode* replaceValueInTree(TreeNode* root) {
        root->val = 0;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int sz = q.size();
            int nextSum = 0;
            vector<TreeNode*> lvl;
            while (sz--) {
                auto cur = q.front();
                q.pop();
                lvl.push_back(cur);
                if (cur->left) {
                    nextSum += cur->left->val;
                    q.push(cur->left);
                }
                if (cur->right) {
                    nextSum += cur->right->val;
                    q.push(cur->right);
                }
            }
            for (auto cur : lvl) {
                int sib = (cur->left ? cur->left->val : 0) + (cur->right ? cur->right->val : 0);
                if (cur->left) cur->left->val = nextSum - sib;
                if (cur->right) cur->right->val = nextSum - sib;
            }
        }
        return root;
    }
};
