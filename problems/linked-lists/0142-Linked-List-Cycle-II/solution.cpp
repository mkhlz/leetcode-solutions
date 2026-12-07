// potd: 2020-10-27, 2022-01-19, 2023-03-09 (3x)
// lists: top-100-liked
// meta: difficulty=medium, ac=59.7%, tags=hash-table, linked-list, two-pointers, floyds-cycle-finding-algorithm
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                // distance from head to entry == distance from meeting point to entry
                ListNode* p = head;
                while (p != slow) {
                    p = p->next;
                    slow = slow->next;
                }
                return p;
            }
        }
        return nullptr;
    }
};
