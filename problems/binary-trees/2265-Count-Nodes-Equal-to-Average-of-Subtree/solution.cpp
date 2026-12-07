// potd: 2023-11-02, 2026-09-10 (2x)
// meta: difficulty=medium, ac=88.7%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

class Solution {
    int ans = 0;
    pii dfs(TreeNode* node) {
        if (!node) return {0, 0};
        auto [ls, lc] = dfs(node->left);
        auto [rs, rc] = dfs(node->right);
        int sum = ls + rs + node->val;
        int cnt = lc + rc + 1;
        if (sum / cnt == node->val) ans++;
        return {sum, cnt};
    }
public:
    int averageOfSubtree(TreeNode* root) {
        dfs(root);
        return ans;
    }
};
