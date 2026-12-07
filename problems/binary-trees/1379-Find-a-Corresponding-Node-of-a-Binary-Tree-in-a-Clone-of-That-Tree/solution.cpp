// potd: 2021-01-02, 2022-05-17 (2x)
// meta: difficulty=easy, ac=85.9%, tags=tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        if (!original) return nullptr;
        if (original == target) return cloned;
        TreeNode* l = getTargetCopy(original->left, cloned->left, target);
        return l ? l : getTargetCopy(original->right, cloned->right, target);
    }
};
