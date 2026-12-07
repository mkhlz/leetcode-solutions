// meta: difficulty=medium, ac=38.6%, tags=linked-list
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node(int _val) : val(_val), next(nullptr) {}
};

class Solution {
public:
    Node* insert(Node* head, int insertVal) {
        Node* node = new Node(insertVal);
        if (!head) { node->next = node; return node; }
        Node *prev = head, *cur = head->next;
        while (cur != head) {
            if (prev->val <= insertVal && insertVal <= cur->val) break;
            if (prev->val > cur->val && (insertVal >= prev->val || insertVal <= cur->val)) break;
            prev = cur;
            cur = cur->next;
        }
        prev->next = node;
        node->next = cur;
        return head;
    }
};
