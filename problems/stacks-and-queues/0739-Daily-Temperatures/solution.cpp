// potd: 2021-11-13, 2022-12-18, 2024-01-31 (3x)
// lists: leetcode-75, top-100-liked
// meta: difficulty=medium, ac=69.4%, tags=array, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> ans(n, 0);
        stack<int> st; // indices of decreasing temperatures

        for (int i = 0; i < n; ++i) {
            while (!st.empty() && temperatures[i] > temperatures[st.top()]) {
                int prev = st.top();
                st.pop();
                ans[prev] = i - prev;
            }
            st.push(i);
        }
        return ans;
    }
};
