// potd: 2024-03-12
// meta: difficulty=medium, ac=53.4%, tags=hash-table, linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* removeZeroSumSublists(ListNode* head) {
        ListNode dummy(0);
        dummy.next = head;
        unordered_map<int, ListNode*> last;
        int pref = 0;
        for (ListNode* c = &dummy; c; c = c->next) {
            pref += c->val;
            last[pref] = c;
        }
        pref = 0;
        for (ListNode* c = &dummy; c; c = c->next) {
            pref += c->val;
            c->next = last[pref]->next;
        }
        return dummy.next;
    }
};
