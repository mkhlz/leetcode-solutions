// meta: difficulty=medium, ac=31.2%, tags=linked-list, design
#include <bits/stdc++.h>
using namespace std;

class MyLinkedList {
    struct Node {
        int val;
        Node* next;
        Node(int v, Node* n = nullptr) : val(v), next(n) {}
    };
    Node* head;
    int sz;

public:
    MyLinkedList() : head(new Node(0)), sz(0) {}

    int get(int index) {
        if (index < 0 || index >= sz) return -1;
        Node* cur = head->next;
        while (index--) cur = cur->next;
        return cur->val;
    }

    void addAtHead(int val) { addAtIndex(0, val); }
    void addAtTail(int val) { addAtIndex(sz, val); }

    void addAtIndex(int index, int val) {
        if (index > sz) return;
        index = max(0, index);
        Node* prev = head;
        while (index--) prev = prev->next;
        prev->next = new Node(val, prev->next);
        ++sz;
    }

    void deleteAtIndex(int index) {
        if (index < 0 || index >= sz) return;
        Node* prev = head;
        while (index--) prev = prev->next;
        Node* del = prev->next;
        prev->next = del->next;
        delete del;
        --sz;
    }
};
