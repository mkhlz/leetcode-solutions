// potd: 2020-06-02, 2022-10-13, 2024-05-05 (3x)
// meta: difficulty=medium, ac=84.6%, tags=linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    void deleteNode(ListNode* node) {
        node->val = node->next->val;
        node->next = node->next->next;
    }
};
