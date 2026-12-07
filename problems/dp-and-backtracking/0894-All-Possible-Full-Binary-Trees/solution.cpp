// potd: 2023-07-23
// meta: difficulty=medium, ac=82.8%, tags=dynamic-programming, tree, recursion, memoization, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x = 0, TreeNode* l = nullptr, TreeNode* r = nullptr) : val(x), left(l), right(r) {}
};

class Solution {
    unordered_map<int, vector<TreeNode*>> memo;

public:
    vector<TreeNode*> allPossibleFBT(int n) {
        if (n % 2 == 0) return {};
        if (n == 1) return {new TreeNode(0)};
        if (memo.count(n)) return memo[n];
        vector<TreeNode*> res;
        for (int l = 1; l < n; l += 2) {
            for (TreeNode* left : allPossibleFBT(l)) {
                for (TreeNode* right : allPossibleFBT(n - 1 - l)) {
                    res.push_back(new TreeNode(0, left, right));
                }
            }
        }
        return memo[n] = res;
    }
};
