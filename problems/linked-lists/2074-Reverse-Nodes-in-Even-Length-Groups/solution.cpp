// meta: difficulty=medium, ac=65.7%, tags=linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        ListNode* prev = head;
        int groupLen = 2;
        while (prev->next) {
            ListNode* cur = prev;
            int cnt = 0;
            for (int i = 0; i < groupLen && cur->next; ++i) {
                cur = cur->next;
                ++cnt;
            }
            if (cnt % 2 == 0) {
                ListNode* p = cur->next;
                ListNode* node = prev->next;
                ListNode* tail = node;
                for (int i = 0; i < cnt; ++i) {
                    ListNode* nxt = node->next;
                    node->next = p;
                    p = node;
                    node = nxt;
                }
                prev->next = p;
                prev = tail;
            } else {
                prev = cur;
            }
            ++groupLen;
        }
        return head;
    }
};
