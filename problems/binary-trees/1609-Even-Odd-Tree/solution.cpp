// potd: 2024-02-29
// meta: difficulty=medium, ac=67.4%, tags=tree, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isEvenOddTree(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int lvl = 0;
        while (!q.empty()) {
            int sz = q.size();
            int prev = (lvl % 2 == 0) ? INT_MIN : INT_MAX;
            while (sz--) {
                auto cur = q.front();
                q.pop();
                int v = cur->val;
                if (lvl % 2 == 0) {
                    if (v % 2 == 0 || v <= prev) return false;
                } else {
                    if (v % 2 != 0 || v >= prev) return false;
                }
                prev = v;
                if (cur->left) q.push(cur->left);
                if (cur->right) q.push(cur->right);
            }
            lvl++;
        }
        return true;
    }
};
