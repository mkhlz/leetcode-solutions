// potd: 2021-08-06, 2022-09-05 (2x)
// meta: difficulty=medium, ac=71.8%, tags=tree, breadth-first-search
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    vector<Node*> children;
};

class Solution {
public:
    vector<vector<int>> levelOrder(Node* root) {
        vector<vector<int>> res;
        if (!root) return res;
        queue<Node*> q;
        q.push(root);
        while (!q.empty()) {
            int sz = q.size();
            vector<int> lvl;
            while (sz--) {
                Node* u = q.front(); q.pop();
                lvl.push_back(u->val);
                for (Node* c : u->children) q.push(c);
            }
            res.push_back(move(lvl));
        }
        return res;
    }
};
