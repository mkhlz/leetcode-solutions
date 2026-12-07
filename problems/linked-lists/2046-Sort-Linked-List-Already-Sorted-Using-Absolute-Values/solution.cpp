// meta: difficulty=medium, ac=66.8%, tags=linked-list, two-pointers, sorting
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    ListNode* sortLinkedList(ListNode* head) {
        ListNode* prev = head;
        ListNode* cur = head->next;
        while (cur) {
            if (cur->val < 0) {
                prev->next = cur->next;
                cur->next = head;
                head = cur;
                cur = prev->next;
            } else {
                prev = cur;
                cur = cur->next;
            }
        }
        return head;
    }
};
