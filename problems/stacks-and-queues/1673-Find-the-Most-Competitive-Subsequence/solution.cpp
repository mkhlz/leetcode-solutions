// potd: 2021-01-21
// meta: difficulty=medium, ac=53.8%, tags=array, stack, greedy, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> mostCompetitive(vector<int>& nums, int k) {
        vector<int> st;
        int drop = (int)nums.size() - k;
        for (int x : nums) {
            while (!st.empty() && drop > 0 && st.back() > x) {
                st.pop_back();
                --drop;
            }
            st.push_back(x);
        }
        st.resize(k);
        return st;
    }
};
