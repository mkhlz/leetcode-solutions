// potd: 2020-11-01, 2021-12-07, 2025-07-14 (3x)
// meta: difficulty=easy, ac=82.5%, tags=linked-list, math
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    int getDecimalValue(ListNode* head) {
        int ans = 0;
        while (head) {
            ans = (ans << 1) | head->val;
            head = head->next;
        }
        return ans;
    }
};
