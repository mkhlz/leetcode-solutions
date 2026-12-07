// potd: 2021-09-07, 2024-03-21 (2x)
// lists: leetcode-75, top-100-liked, programming-skills
// meta: difficulty=easy, ac=81.3%, tags=linked-list, recursion
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        while (head) {
            ListNode* nxt = head->next;
            head->next = prev;
            prev = head;
            head = nxt;
        }
        return prev;
    }
};
