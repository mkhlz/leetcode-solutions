// potd: 2024-05-07
// meta: difficulty=medium, ac=61.2%, tags=linked-list, math, stack
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x, ListNode* n = nullptr) : val(x), next(n) {}
};

class Solution {
public:
    ListNode* doubleIt(ListNode* head) {
        if (head->val >= 5) head = new ListNode(0, head);
        for (ListNode* c = head; c; c = c->next) {
            c->val = (c->val * 2) % 10;
            if (c->next && c->next->val >= 5) c->val++;
        }
        return head;
    }
};
