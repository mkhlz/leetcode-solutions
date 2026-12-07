// potd: 2020-10-23, 2022-05-07, 2023-09-30 (3x)
// meta: difficulty=medium, ac=35.3%, tags=array, binary-search, stack, monotonic-stack, ordered-set
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        stack<int> st;
        int third = INT_MIN; // best candidate for the '2'
        for (int i = (int)nums.size() - 1; i >= 0; --i) {
            if (nums[i] < third) return true;
            while (!st.empty() && st.top() < nums[i]) {
                third = st.top();
                st.pop();
            }
            st.push(nums[i]);
        }
        return false;
    }
};
