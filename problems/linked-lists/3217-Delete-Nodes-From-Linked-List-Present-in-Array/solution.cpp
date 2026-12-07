// potd: 2024-09-06, 2025-11-01 (2x)
// meta: difficulty=medium, ac=69.1%, tags=array, hash-table, linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_set<int> bad(nums.begin(), nums.end());
        ListNode dummy(0);
        dummy.next = head;
        ListNode* cur = &dummy;
        while (cur->next) {
            if (bad.count(cur->next->val)) cur->next = cur->next->next;
            else cur = cur->next;
        }
        return dummy.next;
    }
};
