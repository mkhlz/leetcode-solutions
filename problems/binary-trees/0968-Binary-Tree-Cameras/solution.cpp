// potd: 2021-05-16, 2022-06-17 (2x)
// meta: difficulty=hard, ac=48.4%, tags=dynamic-programming, tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    int cams = 0;
    // 0 = needs cover, 1 = has camera, 2 = covered
    int dfs(TreeNode* node) {
        if (!node) return 2;
        int l = dfs(node->left), r = dfs(node->right);
        if (l == 0 || r == 0) { ++cams; return 1; }
        if (l == 1 || r == 1) return 2;
        return 0;
    }

public:
    int minCameraCover(TreeNode* root) {
        if (dfs(root) == 0) ++cams;
        return cams;
    }
};
