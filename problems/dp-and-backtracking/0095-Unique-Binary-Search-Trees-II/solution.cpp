// potd: 2021-09-02, 2023-08-05 (2x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=63.8%, tags=dynamic-programming, backtracking, tree, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* l, TreeNode* r) : val(x), left(l), right(r) {}
};

class Solution {
    vector<TreeNode*> build(int l, int r) {
        if (l > r) return {nullptr};
        vector<TreeNode*> res;
        for (int root = l; root <= r; ++root) {
            for (auto* left : build(l, root - 1)) {
                for (auto* right : build(root + 1, r)) {
                    res.push_back(new TreeNode(root, left, right));
                }
            }
        }
        return res;
    }

public:
    vector<TreeNode*> generateTrees(int n) {
        return build(1, n);
    }
};
