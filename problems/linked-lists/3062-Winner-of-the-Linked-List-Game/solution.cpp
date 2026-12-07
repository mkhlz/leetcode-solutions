// meta: difficulty=easy, ac=77.2%, tags=linked-list
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };

class Solution {
public:
    string gameResult(ListNode* head) {
        int score = 0;
        while (head) {
            score += (head->val > head->next->val) ? 1 : -1;
            head = head->next->next;
        }
        if (score > 0) return "Even";
        if (score < 0) return "Odd";
        return "Tie";
    }
};
