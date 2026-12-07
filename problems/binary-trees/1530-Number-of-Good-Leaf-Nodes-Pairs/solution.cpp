// potd: 2024-07-18
// meta: difficulty=medium, ac=71.8%, tags=tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int ans = 0;
    vector<int> dfs(TreeNode* node, int dist) {
        if (!node) return {};
        if (!node->left && !node->right) return {1};
        auto L = dfs(node->left, dist);
        auto R = dfs(node->right, dist);
        // count cross pairs within allowed distance
        for (int a : L) {
            for (int b : R) {
                if (a + b <= dist) ans++;
            }
        }
        vector<int> res;
        for (int a : L) if (a + 1 < dist) res.push_back(a + 1);
        for (int b : R) if (b + 1 < dist) res.push_back(b + 1);
        return res;
    }
public:
    int countPairs(TreeNode* root, int distance) {
        dfs(root, distance);
        return ans;
    }
};
