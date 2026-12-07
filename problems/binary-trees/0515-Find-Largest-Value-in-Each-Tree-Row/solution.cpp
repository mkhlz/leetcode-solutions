// potd: 2023-10-24, 2024-12-25 (2x)
// meta: difficulty=medium, ac=66.5%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    vector<int> largestValues(TreeNode* root) {
        vector<int> res;
        if (!root) return res;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int sz = q.size(), best = INT_MIN;
            while (sz--) {
                TreeNode* u = q.front(); q.pop();
                best = max(best, u->val);
                if (u->left) q.push(u->left);
                if (u->right) q.push(u->right);
            }
            res.push_back(best);
        }
        return res;
    }
};
