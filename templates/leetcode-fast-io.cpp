#include <bits/stdc++.h>
using namespace std;

// 1) Paste this at the top of a LeetCode C++ submission to speed up cin/cout.
//    (Most useful when a problem has large input/output.)
static const int _fast_io = []() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

// 2) Local LeetCode structs so you can compile and test in VS Code / g++.
struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

// Build a linked list from a vector for quick local testing
ListNode* makeList(const vector<int>& vals) {
    ListNode dummy;
    ListNode* cur = &dummy;
    for (int x : vals) {
        cur->next = new ListNode(x);
        cur = cur->next;
    }
    return dummy.next;
}

void printList(ListNode* head) {
    while (head) {
        cout << head->val << (head->next ? " -> " : "");
        head = head->next;
    }
    cout << '\n';
}

// Example local runner
int main() {
    ListNode* head = makeList({1, 2, 3, 4});
    printList(head);
    return 0;
}
