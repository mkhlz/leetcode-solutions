// meta: difficulty=medium, ac=68.0%, tags=array, dynamic-programming, stack, greedy, monotonic-stack, cartesian-tree
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mctFromLeafValues(vector<int>& arr) {
        vector<int> st{INT_MAX};
        int ans = 0;
        for (int x : arr) {
            while (st.back() <= x) {
                int mid = st.back();
                st.pop_back();
                ans += mid * min(st.back(), x);
            }
            st.push_back(x);
        }
        for (int i = 2; i < (int)st.size(); ++i) ans += st[i] * st[i - 1];
        return ans;
    }
};
