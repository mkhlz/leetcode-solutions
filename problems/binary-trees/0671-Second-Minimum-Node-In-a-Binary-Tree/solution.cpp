// meta: difficulty=easy, ac=46.6%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    ll ans = LLONG_MAX;
    int rootVal;

    void dfs(TreeNode* node) {
        if (!node) return;
        if (node->val > rootVal && node->val < ans) ans = node->val;
        else if (node->val == rootVal) { dfs(node->left); dfs(node->right); }
    }

public:
    int findSecondMinimumValue(TreeNode* root) {
        rootVal = root->val;
        dfs(root);
        return ans == LLONG_MAX ? -1 : ans;
    }
};
