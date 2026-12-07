// potd: 2020-12-31, 2022-01-29 (2x)
// lists: top-100-liked
// meta: difficulty=hard, ac=51.3%, tags=array, stack, monotonic-stack, range-minimum-maximum-query
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st; // increasing heights
        int best = 0;

        for (int i = 0; i <= n; ++i) {
            int h = (i == n ? 0 : heights[i]);
            while (!st.empty() && heights[st.top()] > h) {
                int height = heights[st.top()];
                st.pop();
                int width = st.empty() ? i : i - st.top() - 1;
                best = max(best, height * width);
            }
            st.push(i);
        }
        return best;
    }
};
