// potd: 2021-03-14, 2022-04-04, 2023-05-15 (3x)
// meta: difficulty=medium, ac=70.0%, tags=linked-list, two-pointers
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* first = head;
        for (int i = 1; i < k; ++i) first = first->next;
        ListNode* fast = first;
        ListNode* second = head;
        while (fast->next) {
            fast = fast->next;
            second = second->next;
        }
        swap(first->val, second->val);
        return head;
    }
};
