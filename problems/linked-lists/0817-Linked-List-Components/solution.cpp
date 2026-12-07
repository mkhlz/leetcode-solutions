// meta: difficulty=medium, ac=58.5%, tags=array, hash-table, linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    int numComponents(ListNode* head, vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int comps = 0;
        while (head) {
            if (s.count(head->val) && (!head->next || !s.count(head->next->val))) {
                ++comps;
            }
            head = head->next;
        }
        return comps;
    }
};
