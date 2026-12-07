// potd: 2024-07-05, 2026-08-31 (2x)
// meta: difficulty=medium, ac=73.0%, tags=linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int first = -1, prevCrit = -1, minDist = INT_MAX, idx = 1;
        ListNode* prev = head;
        ListNode* cur = head->next;
        while (cur && cur->next) {
            bool crit = (cur->val > prev->val && cur->val > cur->next->val) ||
                        (cur->val < prev->val && cur->val < cur->next->val);
            if (crit) {
                if (first == -1) first = idx;
                else minDist = min(minDist, idx - prevCrit);
                prevCrit = idx;
            }
            prev = cur;
            cur = cur->next;
            ++idx;
        }
        if (minDist == INT_MAX) return {-1, -1};
        return {minDist, prevCrit - first};
    }
};
