// potd: 2024-07-04
// meta: difficulty=medium, ac=89.7%, tags=linked-list, simulation
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        int sum = 0;
        for (ListNode* c = head->next; c; c = c->next) {
            if (c->val == 0) {
                tail->next = new ListNode(sum);
                tail = tail->next;
                sum = 0;
            } else {
                sum += c->val;
            }
        }
        return dummy.next;
    }
};
