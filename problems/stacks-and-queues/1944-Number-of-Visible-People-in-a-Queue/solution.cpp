// meta: difficulty=hard, ac=74.0%, tags=array, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n = heights.size();
        vector<int> ans(n, 0);
        stack<int> st;
        for (int i = n - 1; i >= 0; --i) {
            int seen = 0;
            while (!st.empty() && heights[i] > st.top()) {
                st.pop();
                ++seen;
            }
            if (!st.empty()) ++seen;
            ans[i] = seen;
            st.push(heights[i]);
        }
        return ans;
    }
};
