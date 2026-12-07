// potd: 2023-07-11
// lists: graph-theory
// meta: difficulty=medium, ac=68.3%, tags=hash-table, tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    unordered_map<TreeNode*, TreeNode*> parent;

    void markParent(TreeNode* node, TreeNode* p) {
        if (!node) return;
        parent[node] = p;
        markParent(node->left, node);
        markParent(node->right, node);
    }

public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        markParent(root, nullptr);
        unordered_set<TreeNode*> vis{target};
        queue<TreeNode*> q;
        q.push(target);
        int dist = 0;

        while (!q.empty()) {
            if (dist == k) {
                vector<int> res;
                while (!q.empty()) { res.push_back(q.front()->val); q.pop(); }
                return res;
            }
            int sz = q.size();
            while (sz--) {
                TreeNode* u = q.front(); q.pop();
                for (TreeNode* v : {u->left, u->right, parent[u]}) {
                    if (v && vis.insert(v).second) q.push(v);
                }
            }
            ++dist;
        }
        return {};
    }
};
