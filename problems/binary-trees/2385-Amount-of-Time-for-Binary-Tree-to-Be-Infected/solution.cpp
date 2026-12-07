// potd: 2024-01-10
// meta: difficulty=medium, ac=66.2%, tags=hash-table, tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int ans = 0;
    // returns depth if target not in subtree, else negative distance to target
    int dfs(TreeNode* node, int start) {
        if (!node) return 0;
        int l = dfs(node->left, start);
        int r = dfs(node->right, start);
        if (node->val == start) {
            ans = max(ans, max(l, r));
            return -1;
        }
        if (l >= 0 && r >= 0) return max(l, r) + 1;
        ans = max(ans, abs(l) + abs(r));
        return min(l, r) - 1;
    }
public:
    int amountOfTime(TreeNode* root, int start) {
        dfs(root, start);
        return ans;
    }
};
