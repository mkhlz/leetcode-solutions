// potd: 2024-04-17
// meta: difficulty=medium, ac=61.5%, tags=string, backtracking, tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    string best;

    void dfs(TreeNode* node, string& cur) {
        if (!node) return;
        cur.push_back('a' + node->val);
        if (!node->left && !node->right) {
            string s(cur.rbegin(), cur.rend());
            if (best.empty() || s < best) best = s;
        } else {
            dfs(node->left, cur);
            dfs(node->right, cur);
        }
        cur.pop_back();
    }

public:
    string smallestFromLeaf(TreeNode* root) {
        string cur;
        dfs(root, cur);
        return best;
    }
};
