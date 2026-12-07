// potd: 2020-07-23, 2023-02-19 (2x)
// lists: top-interview-150
// meta: difficulty=medium, ac=64.8%, tags=tree, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if (!root) return res;
        queue<TreeNode*> q;
        q.push(root);
        bool rev = false;
        while (!q.empty()) {
            int sz = q.size();
            vector<int> lvl(sz);
            for (int i = 0; i < sz; ++i) {
                TreeNode* u = q.front(); q.pop();
                int idx = rev ? sz - 1 - i : i;
                lvl[idx] = u->val;
                if (u->left) q.push(u->left);
                if (u->right) q.push(u->right);
            }
            res.push_back(move(lvl));
            rev = !rev;
        }
        return res;
    }
};
