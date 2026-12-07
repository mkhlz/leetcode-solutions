// potd: 2020-12-06, 2022-05-13 (2x)
// lists: top-interview-150
// meta: difficulty=medium, ac=58.6%, tags=linked-list, tree, depth-first-search, breadth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node *left, *right, *next;
    Node(int _val) : val(_val), left(nullptr), right(nullptr), next(nullptr) {}
};

class Solution {
public:
    Node* connect(Node* root) {
        Node* cur = root;
        while (cur) {
            Node dummy(0);
            Node* tail = &dummy;
            while (cur) {
                if (cur->left) { tail->next = cur->left; tail = tail->next; }
                if (cur->right) { tail->next = cur->right; tail = tail->next; }
                cur = cur->next;
            }
            cur = dummy.next;
        }
        return root;
    }
};
