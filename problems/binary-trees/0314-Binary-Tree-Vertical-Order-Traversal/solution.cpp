#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    vector<vector<int>> verticalOrder(TreeNode* root) {
        vector<vector<int>> res;
        if (!root) return res;
        map<int, vector<int>> cols;
        queue<pair<TreeNode*, int>> q;
        q.push({root, 0});
        while (!q.empty()) {
            auto [u, c] = q.front(); q.pop();
            cols[c].push_back(u->val);
            if (u->left) q.push({u->left, c - 1});
            if (u->right) q.push({u->right, c + 1});
        }
        for (auto& [c, v] : cols) res.push_back(move(v));
        return res;
    }
};
