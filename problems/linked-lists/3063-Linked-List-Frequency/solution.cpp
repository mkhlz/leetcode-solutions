// meta: difficulty=easy, ac=85.4%, tags=hash-table, linked-list, counting
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    ListNode* frequenciesOfElements(ListNode* head) {
        unordered_map<int, int> cnt;
        for (ListNode* c = head; c; c = c->next) cnt[c->val]++;
        ListNode dummy(0);
        ListNode* tail = &dummy;
        for (auto& [val, f] : cnt) {
            tail->next = new ListNode(f);
            tail = tail->next;
        }
        return dummy.next;
    }
};
