// potd: 2024-07-16
// meta: difficulty=medium, ac=56.5%, tags=string, tree, depth-first-search, binary-tree, binary-lifting, lowest-common-ancestor
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool findPath(TreeNode* node, int target, string& path) {
        if (!node) return false;
        if (node->val == target) return true;
        path.push_back('L');
        if (findPath(node->left, target, path)) return true;
        path.pop_back();
        path.push_back('R');
        if (findPath(node->right, target, path)) return true;
        path.pop_back();
        return false;
    }
public:
    string getDirections(TreeNode* root, int startValue, int destValue) {
        string s, d;
        findPath(root, startValue, s);
        findPath(root, destValue, d);
        int i = 0;
        // drop shared lca prefix
        while (i < (int)s.size() && i < (int)d.size() && s[i] == d[i]) i++;
        return string(s.size() - i, 'U') + d.substr(i);
    }
};
