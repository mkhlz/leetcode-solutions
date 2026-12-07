// potd: 2021-04-11, 2022-05-15 (2x)
// meta: difficulty=medium, ac=86.7%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    int deepestLeavesSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int sum = 0;
        while (!q.empty()) {
            int sz = q.size();
            sum = 0;
            while (sz--) {
                TreeNode* u = q.front(); q.pop();
                sum += u->val;
                if (u->left) q.push(u->left);
                if (u->right) q.push(u->right);
            }
        }
        return sum;
    }
};
