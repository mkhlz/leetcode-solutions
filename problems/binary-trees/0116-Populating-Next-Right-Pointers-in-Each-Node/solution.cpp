// potd: 2020-11-13, 2021-12-29 (2x)
// meta: difficulty=medium, ac=68.1%, tags=linked-list, tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node *left, *right, *next;
};

class Solution {
public:
    Node* connect(Node* root) {
        if (!root) return nullptr;
        Node* leftmost = root;
        while (leftmost->left) {
            for (Node* cur = leftmost; cur; cur = cur->next) {
                cur->left->next = cur->right;
                if (cur->next) cur->right->next = cur->next->left;
            }
            leftmost = leftmost->left;
        }
        return root;
    }
};
