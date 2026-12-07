// potd: 2024-05-06
// meta: difficulty=medium, ac=75.4%, tags=linked-list, stack, recursion, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        if (!head || !head->next) return head;
        head->next = removeNodes(head->next);
        return head->val < head->next->val ? head->next : head;
    }
};
