// potd: 2024-02-28
// meta: difficulty=medium, ac=72.8%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    int findBottomLeftValue(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int ans = root->val;
        while (!q.empty()) {
            TreeNode* u = q.front(); q.pop();
            ans = u->val;
            // push right first so last node visited is bottom-left
            if (u->right) q.push(u->right);
            if (u->left) q.push(u->left);
        }
        return ans;
    }
};
