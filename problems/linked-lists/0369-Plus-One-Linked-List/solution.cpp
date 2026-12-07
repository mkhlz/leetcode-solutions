// meta: difficulty=medium, ac=61.2%, tags=linked-list, math
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    ListNode* plusOne(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* lastNotNine = dummy;
        for (ListNode* c = head; c; c = c->next) {
            if (c->val != 9) lastNotNine = c;
        }
        lastNotNine->val++;
        for (ListNode* c = lastNotNine->next; c; c = c->next) c->val = 0;
        return dummy->val == 1 ? dummy : head;
    }
};
