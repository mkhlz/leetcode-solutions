// potd: 2021-09-29, 2023-09-06, 2024-09-08 (3x)
// meta: difficulty=medium, ac=70.9%, tags=linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int n = 0;
        for (ListNode* c = head; c; c = c->next) ++n;
        int base = n / k, extra = n % k;

        vector<ListNode*> res(k, nullptr);
        ListNode* cur = head;
        for (int i = 0; i < k && cur; ++i) {
            res[i] = cur;
            int len = base + (i < extra ? 1 : 0);
            for (int j = 1; j < len; ++j) cur = cur->next;
            ListNode* nxt = cur->next;
            cur->next = nullptr;
            cur = nxt;
        }
        return res;
    }
};
