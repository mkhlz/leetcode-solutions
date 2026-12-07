// potd: 2024-09-10
// meta: difficulty=medium, ac=91.3%, tags=linked-list, math, number-theory
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x, ListNode* n = nullptr) : val(x), next(n) {}
};

class Solution {
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        for (ListNode* c = head; c && c->next; c = c->next->next) {
            c->next = new ListNode(gcd(c->val, c->next->val), c->next);
        }
        return head;
    }
};
