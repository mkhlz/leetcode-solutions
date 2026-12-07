// potd: 2024-09-07
// meta: difficulty=medium, ac=52.1%, tags=linked-list, tree, depth-first-search, binary-tree
#include <bits/stdc++.h>
using namespace std;

struct ListNode { int val; ListNode* next; ListNode(int x) : val(x), next(nullptr) {} };
struct TreeNode { int val; TreeNode *left, *right; TreeNode(int x) : val(x), left(nullptr), right(nullptr) {} };

class Solution {
    bool match(ListNode* head, TreeNode* root) {
        if (!head) return true;
        if (!root || head->val != root->val) return false;
        return match(head->next, root->left) || match(head->next, root->right);
    }

public:
    bool isSubPath(ListNode* head, TreeNode* root) {
        if (!root) return false;
        return match(head, root) || isSubPath(head, root->left) || isSubPath(head, root->right);
    }
};
