// potd: 2024-12-23
// meta: difficulty=medium, ac=74.2%, tags=tree, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int minSwaps(vector<int>& a) {
        int n = a.size();
        vector<pair<int, int>> b(n);
        for (int i = 0; i < n; i++) b[i] = {a[i], i};
        sort(b.begin(), b.end());
        vector<bool> vis(n, false);
        int swaps = 0;
        for (int i = 0; i < n; i++) {
            if (vis[i] || b[i].second == i) continue;
            int cyc = 0, j = i;
            while (!vis[j]) {
                vis[j] = true;
                j = b[j].second;
                cyc++;
            }
            swaps += cyc - 1;
        }
        return swaps;
    }
public:
    int minimumOperations(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int ans = 0;
        while (!q.empty()) {
            int sz = q.size();
            vector<int> lvl;
            while (sz--) {
                auto cur = q.front();
                q.pop();
                lvl.push_back(cur->val);
                if (cur->left) q.push(cur->left);
                if (cur->right) q.push(cur->right);
            }
            ans += minSwaps(lvl);
        }
        return ans;
    }
};
