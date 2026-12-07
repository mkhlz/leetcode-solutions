// potd: 2020-12-09, 2022-04-20 (2x)
// lists: top-interview-150
// meta: difficulty=medium, ac=77.2%, tags=stack, tree, design, binary-search-tree, binary-tree, iterator
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class BSTIterator {
    stack<TreeNode*> st;
    void pushLeft(TreeNode* node) {
        while (node) { st.push(node); node = node->left; }
    }

public:
    BSTIterator(TreeNode* root) { pushLeft(root); }

    int next() {
        TreeNode* u = st.top(); st.pop();
        pushLeft(u->right);
        return u->val;
    }

    bool hasNext() { return !st.empty(); }
};
