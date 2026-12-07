// potd: 2020-07-11, 2021-10-31 (2x)
// meta: difficulty=medium, ac=63.7%, tags=linked-list, depth-first-search, doubly-linked-list
#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};

class Solution {
public:
    Node* flatten(Node* head) {
        for (Node* cur = head; cur; cur = cur->next) {
            if (!cur->child) continue;
            Node* nxt = cur->next;
            Node* tail = cur->child;
            while (tail->next) tail = tail->next;
            cur->next = cur->child;
            cur->child->prev = cur;
            cur->child = nullptr;
            tail->next = nxt;
            if (nxt) nxt->prev = tail;
        }
        return head;
    }
};
