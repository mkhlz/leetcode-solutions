// potd: 2023-02-28
// meta: difficulty=medium, ac=61.0%, tags=hash-table, tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    unordered_map<string, int> idMap;
    unordered_map<int, int> cnt;
    vector<TreeNode*> res;

    int dfs(TreeNode* node) {
        if (!node) return 0;
        string key = to_string(node->val) + "," + to_string(dfs(node->left)) + "," + to_string(dfs(node->right));
        if (!idMap.count(key)) idMap[key] = idMap.size() + 1;
        int id = idMap[key];
        if (++cnt[id] == 2) res.push_back(node);
        return id;
    }

public:
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        dfs(root);
        return res;
    }
};
