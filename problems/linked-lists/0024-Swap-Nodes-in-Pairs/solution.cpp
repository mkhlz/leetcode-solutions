// potd: 2020-12-24, 2022-02-16, 2023-05-16 (3x)
// lists: top-100-liked
// meta: difficulty=medium, ac=70.6%, tags=linked-list, recursion

// Definition for singly-linked list.
struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution
{
public:
    ListNode *swapPairs(ListNode *head)
    {
        // create a dummy
        ListNode dummy(0);
        dummy.next = head; // remember, you use . to access an object not ->
        ListNode *prev = &dummy;

        while (prev->next && prev->next->next)
        {
            ListNode *first = prev->next;
            ListNode *second = first->next;

            // swapping
            first->next = second->next;
            second->next = first;
            prev->next = second;

            // move prev two nodes ahead
            prev = first;
        }
        return dummy.next;
    }
};