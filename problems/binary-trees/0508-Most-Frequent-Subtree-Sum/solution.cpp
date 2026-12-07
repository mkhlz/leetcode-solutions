// meta: difficulty=medium, ac=70.0%, tags=hash-table, tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    unordered_map<int, int> cnt;
    int maxF = 0;

    int dfs(TreeNode* node) {
        if (!node) return 0;
        int s = node->val + dfs(node->left) + dfs(node->right);
        maxF = max(maxF, ++cnt[s]);
        return s;
    }

public:
    vector<int> findFrequentTreeSum(TreeNode* root) {
        dfs(root);
        vector<int> res;
        for (auto& [s, f] : cnt) if (f == maxF) res.push_back(s);
        return res;
    }
};
