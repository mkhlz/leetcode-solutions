// meta: difficulty=medium, ac=69.5%, tags=array, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    vi nextGreaterElements(vi& nums) {
        int n = nums.size();
        vi ans(n, -1);
        stack<int> st;

        // loop twice to handle circular array
        for (int i = 0; i < 2 * n; ++i) {
            int idx = i % n;
            while (!st.empty() && nums[st.top()] < nums[idx]) {
                ans[st.top()] = nums[idx];
                st.pop();
            }
            if (i < n) st.push(idx);
        }
        return ans;
    }
};
