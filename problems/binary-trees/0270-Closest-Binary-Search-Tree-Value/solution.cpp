// meta: difficulty=easy, ac=49.1%, tags=binary-search, tree, depth-first-search, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    int closestValue(TreeNode* root, double target) {
        int best = root->val;
        while (root) {
            double d1 = abs(root->val - target), d2 = abs(best - target);
            if (d1 < d2 || (d1 == d2 && root->val < best)) best = root->val;
            root = target < root->val ? root->left : root->right;
        }
        return best;
    }
};
