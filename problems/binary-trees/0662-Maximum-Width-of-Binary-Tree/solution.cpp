// potd: 2020-07-10, 2022-02-27, 2023-04-20 (3x)
// meta: difficulty=medium, ac=46.3%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;
struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*, ull>> q;
        q.push({root, 0});
        ull best = 0;
        while (!q.empty()) {
            int sz = q.size();
            ull base = q.front().second, last = base;
            while (sz--) {
                auto [u, idx] = q.front(); q.pop();
                idx -= base;
                last = idx;
                if (u->left) q.push({u->left, idx * 2});
                if (u->right) q.push({u->right, idx * 2 + 1});
            }
            best = max(best, last + 1);
        }
        return best;
    }
};
