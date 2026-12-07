// potd: 2023-01-09
// meta: difficulty=easy, ac=77.0%, tags=stack, tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> res;
        if (!root) return res;
        stack<TreeNode*> st;
        st.push(root);
        while (!st.empty()) {
            TreeNode* u = st.top(); st.pop();
            res.push_back(u->val);
            if (u->right) st.push(u->right);
            if (u->left) st.push(u->left);
        }
        return res;
    }
};
