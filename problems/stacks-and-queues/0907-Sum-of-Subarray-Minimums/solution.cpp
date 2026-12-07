// potd: 2022-11-25, 2024-01-20 (2x)
// meta: difficulty=medium, ac=39.2%, tags=array, dynamic-programming, stack, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        const ll MOD = 1e9 + 7;
        int n = arr.size();
        vector<int> left(n), right(n);
        stack<int> st;

        for (int i = 0; i < n; ++i) {
            while (!st.empty() && arr[st.top()] > arr[i]) st.pop();
            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && arr[st.top()] >= arr[i]) st.pop();
            right[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }

        ll ans = 0;
        for (int i = 0; i < n; ++i) {
            ans = (ans + (ll)arr[i] * left[i] % MOD * right[i]) % MOD;
        }
        return ans;
    }
};
