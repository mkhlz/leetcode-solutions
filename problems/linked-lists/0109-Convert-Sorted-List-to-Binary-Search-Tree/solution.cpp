// potd: 2021-05-06, 2023-03-11 (2x)
// meta: difficulty=medium, ac=67.8%, tags=linked-list, divide-and-conquer, tree, binary-search-tree, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };
struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    TreeNode* build(ListNode* head, ListNode* tail) {
        if (head == tail) return nullptr;
        ListNode *slow = head, *fast = head;
        while (fast != tail && fast->next != tail) {
            slow = slow->next;
            fast = fast->next->next;
        }
        TreeNode* root = new TreeNode(slow->val);
        root->left = build(head, slow);
        root->right = build(slow->next, tail);
        return root;
    }

public:
    TreeNode* sortedListToBST(ListNode* head) {
        return build(head, nullptr);
    }
};
