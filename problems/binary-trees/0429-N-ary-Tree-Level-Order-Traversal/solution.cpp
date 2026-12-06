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
