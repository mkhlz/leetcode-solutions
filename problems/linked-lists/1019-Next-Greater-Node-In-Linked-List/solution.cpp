// meta: difficulty=medium, ac=65.1%, tags=array, linked-list, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> vals;
        for (ListNode* c = head; c; c = c->next) vals.push_back(c->val);
        vector<int> ans(vals.size(), 0);
        stack<int> st;
        for (int i = 0; i < (int)vals.size(); ++i) {
            while (!st.empty() && vals[st.top()] < vals[i]) {
                ans[st.top()] = vals[i];
                st.pop();
            }
            st.push(i);
        }
        return ans;
    }
};
