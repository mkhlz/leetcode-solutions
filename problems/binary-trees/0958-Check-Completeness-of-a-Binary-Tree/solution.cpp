// potd: 2023-03-15
// meta: difficulty=medium, ac=59.7%, tags=tree, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        bool seenNull = false;
        while (!q.empty()) {
            TreeNode* u = q.front(); q.pop();
            if (!u) seenNull = true;
            else {
                if (seenNull) return false;
                q.push(u->left);
                q.push(u->right);
            }
        }
        return true;
    }
};
