// meta: difficulty=hard, ac=30.3%, tags=array, stack, monotonic-stack, prefix-sum
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int totalStrength(vector<int>& strength) {
        const ll MOD = 1e9 + 7;
        int n = strength.size();
        vector<ll> pref(n + 1, 0), pref2(n + 2, 0);
        for (int i = 0; i < n; ++i) {
            pref[i + 1] = (pref[i] + strength[i]) % MOD;
            pref2[i + 2] = (pref2[i + 1] + pref[i + 1]) % MOD;
        }

        vector<int> left(n, -1), right(n, n);
        stack<int> st;
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && strength[st.top()] >= strength[i]) st.pop();
            if (!st.empty()) left[i] = st.top();
            st.push(i);
        }
        while (!st.empty()) st.pop();
        for (int i = n - 1; i >= 0; --i) {
            while (!st.empty() && strength[st.top()] > strength[i]) st.pop();
            if (!st.empty()) right[i] = st.top();
            st.push(i);
        }

        ll ans = 0;
        for (int i = 0; i < n; ++i) {
            ll l = left[i] + 1, r = right[i] - 1;
            ll leftCnt = i - l + 1, rightCnt = r - i + 1;
            ll posSum = (pref2[r + 2] - pref2[i + 1] + MOD) % MOD;
            ll negSum = (pref2[i + 1] - pref2[l] + MOD) % MOD;
            ll contrib = (leftCnt * posSum % MOD - rightCnt * negSum % MOD + MOD) % MOD;
            ans = (ans + strength[i] * contrib) % MOD;
        }
        return ans;
    }
};
