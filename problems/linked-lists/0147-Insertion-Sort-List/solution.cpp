// potd: 2020-11-02, 2021-12-15 (2x)
// meta: difficulty=medium, ac=60.9%, tags=linked-list, sorting
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        ListNode dummy(0);
        ListNode* cur = head;
        while (cur) {
            ListNode* nxt = cur->next;
            ListNode* p = &dummy;
            while (p->next && p->next->val < cur->val) p = p->next;
            cur->next = p->next;
            p->next = cur;
            cur = nxt;
        }
        return dummy.next;
    }
};
