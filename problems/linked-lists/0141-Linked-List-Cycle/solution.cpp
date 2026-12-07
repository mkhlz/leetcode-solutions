// potd: 2021-02-03, 2022-03-08, 2023-09-04, 2024-03-06 (4x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=easy, ac=55.4%, tags=hash-table, linked-list, two-pointers, floyds-cycle-finding-algorithm
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true;
        }
        return false;
    }
};
