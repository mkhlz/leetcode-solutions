// potd: 2021-08-19, 2022-12-10, 2026-01-07 (3x)
// meta: difficulty=medium, ac=55.8%, tags=tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    vector<ll> sums;
    ll treeSum(TreeNode* node) {
        if (!node) return 0;
        ll s = node->val + treeSum(node->left) + treeSum(node->right);
        sums.push_back(s);
        return s;
    }

public:
    int maxProduct(TreeNode* root) {
        const ll MOD = 1e9 + 7;
        ll total = treeSum(root), best = 0;
        for (ll s : sums) best = max(best, s * (total - s));
        return best % MOD;
    }
};
