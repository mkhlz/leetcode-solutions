// meta: difficulty=medium, ac=75.8%, tags=hash-table, linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    ListNode* deleteDuplicatesUnsorted(ListNode* head) {
        unordered_map<int, int> cnt;
        for (ListNode* c = head; c; c = c->next) cnt[c->val]++;
        ListNode dummy(0);
        dummy.next = head;
        ListNode* cur = &dummy;
        while (cur->next) {
            if (cnt[cur->next->val] > 1) cur->next = cur->next->next;
            else cur = cur->next;
        }
        return dummy.next;
    }
};
