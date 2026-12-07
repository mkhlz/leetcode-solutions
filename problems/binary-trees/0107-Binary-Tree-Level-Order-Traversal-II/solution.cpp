// potd: 2020-07-03
// meta: difficulty=medium, ac=69.5%, tags=tree, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> res;
        if (!root) return res;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int sz = q.size();
            vector<int> lvl;
            while (sz--) {
                TreeNode* u = q.front(); q.pop();
                lvl.push_back(u->val);
                if (u->left) q.push(u->left);
                if (u->right) q.push(u->right);
            }
            res.push_back(move(lvl));
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
