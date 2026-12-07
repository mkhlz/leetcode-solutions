// potd: 2025-02-22
// meta: difficulty=hard, ac=83.2%, tags=string, tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    TreeNode* recoverFromPreorder(string traversal) {
        vector<TreeNode*> st;
        int n = traversal.size(), i = 0;
        while (i < n) {
            int depth = 0;
            while (i < n && traversal[i] == '-') { ++depth; ++i; }
            int val = 0;
            while (i < n && isdigit(traversal[i])) val = val * 10 + (traversal[i++] - '0');
            TreeNode* node = new TreeNode(val);
            while ((int)st.size() > depth) st.pop_back();
            if (!st.empty()) {
                if (!st.back()->left) st.back()->left = node;
                else st.back()->right = node;
            }
            st.push_back(node);
        }
        return st.front();
    }
};
