// potd: 2023-06-15, 2026-01-06 (2x)
// lists: leetcode-75
// meta: difficulty=medium, ac=70.1%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int lvl = 1, bestLvl = 1, bestSum = INT_MIN;
        while (!q.empty()) {
            int sz = q.size(), sum = 0;
            while (sz--) {
                TreeNode* u = q.front(); q.pop();
                sum += u->val;
                if (u->left) q.push(u->left);
                if (u->right) q.push(u->right);
            }
            if (sum > bestSum) { bestSum = sum; bestLvl = lvl; }
            ++lvl;
        }
        return bestLvl;
    }
};
