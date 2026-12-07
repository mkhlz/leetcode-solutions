// potd: 2024-03-20
// meta: difficulty=medium, ac=83.3%, tags=linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* preA = list1;
        for (int i = 1; i < a; ++i) preA = preA->next;
        ListNode* afterB = preA;
        for (int i = a - 1; i <= b; ++i) afterB = afterB->next;
        preA->next = list2;
        while (list2->next) list2 = list2->next;
        list2->next = afterB;
        return list1;
    }
};
