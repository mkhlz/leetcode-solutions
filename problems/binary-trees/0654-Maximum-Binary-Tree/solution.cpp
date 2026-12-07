// meta: difficulty=medium, ac=85.9%, tags=array, divide-and-conquer, stack, tree, monotonic-stack, binary-tree, cartesian-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        vector<TreeNode*> st;
        for (int x : nums) {
            TreeNode* cur = new TreeNode(x);
            while (!st.empty() && st.back()->val < x) {
                cur->left = st.back();
                st.pop_back();
            }
            if (!st.empty()) st.back()->right = cur;
            st.push_back(cur);
        }
        return st.front();
    }
};
