// potd: 2024-10-22
// meta: difficulty=medium, ac=58.9%, tags=tree, breadth-first-search, sorting, binary-tree
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long kthLargestLevelSum(TreeNode* root, int k) {
        vector<ll> sums;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int sz = q.size();
            ll s = 0;
            while (sz--) {
                auto cur = q.front();
                q.pop();
                s += cur->val;
                if (cur->left) q.push(cur->left);
                if (cur->right) q.push(cur->right);
            }
            sums.push_back(s);
        }
        if ((int)sums.size() < k) return -1;
        nth_element(sums.begin(), sums.begin() + k - 1, sums.end(), greater<ll>());
        return sums[k - 1];
    }
};
