// potd: 2020-12-02, 2022-01-07, 2023-03-10 (3x)
// meta: difficulty=medium, ac=65.5%, tags=linked-list, math, reservoir-sampling, randomized
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
    ListNode* head;

public:
    Solution(ListNode* head) : head(head) {}

    int getRandom() {
        int ans = 0, idx = 1;
        for (ListNode* c = head; c; c = c->next, ++idx) {
            if (rand() % idx == 0) ans = c->val;
        }
        return ans;
    }
};
