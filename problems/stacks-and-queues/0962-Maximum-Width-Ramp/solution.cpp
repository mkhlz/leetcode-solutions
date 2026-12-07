// potd: 2024-10-10
// meta: difficulty=medium, ac=56.0%, tags=array, two-pointers, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        stack<int> st;
        int n = nums.size();
        for (int i = 0; i < n; ++i) {
            if (st.empty() || nums[st.top()] > nums[i]) st.push(i);
        }
        int best = 0;
        for (int j = n - 1; j >= 0; --j) {
            while (!st.empty() && nums[st.top()] <= nums[j]) {
                best = max(best, j - st.top());
                st.pop();
            }
        }
        return best;
    }
};
