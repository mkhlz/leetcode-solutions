// meta: difficulty=medium, ac=62.3%, tags=array, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    ll subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        auto sumContrib = [&](bool isMax) {
            ll res = 0;
            stack<int> st;
            for (int i = 0; i <= n; ++i) {
                while (!st.empty() && (i == n || (isMax ? nums[st.top()] < nums[i] : nums[st.top()] > nums[i]))) {
                    int mid = st.top(); st.pop();
                    int l = st.empty() ? -1 : st.top();
                    res += 1LL * nums[mid] * (mid - l) * (i - mid);
                }
                st.push(i);
            }
            return res;
        };
        return sumContrib(true) - sumContrib(false);
    }
};
