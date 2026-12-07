// potd: 2021-10-19
// meta: difficulty=easy, ac=77.1%, tags=array, hash-table, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nxt;
        stack<int> st;
        for (int x : nums2) {
            while (!st.empty() && st.top() < x) {
                nxt[st.top()] = x;
                st.pop();
            }
            st.push(x);
        }
        vector<int> res;
        for (int x : nums1) {
            res.push_back(nxt.count(x) ? nxt[x] : -1);
        }
        return res;
    }
};
