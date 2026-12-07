// potd: 2021-11-30, 2024-04-13, 2026-01-11 (3x)
// meta: difficulty=hard, ac=60.3%, tags=array, dynamic-programming, stack, matrix, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int histArea(const vector<int>& h) {
        int n = h.size(), best = 0;
        stack<int> st;
        for (int i = 0; i <= n; ++i) {
            int cur = (i == n ? 0 : h[i]);
            while (!st.empty() && h[st.top()] > cur) {
                int height = h[st.top()]; st.pop();
                int w = st.empty() ? i : i - st.top() - 1;
                best = max(best, height * w);
            }
            st.push(i);
        }
        return best;
    }

public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int n = matrix[0].size(), best = 0;
        vector<int> h(n, 0);
        for (auto& row : matrix) {
            for (int j = 0; j < n; ++j) h[j] = (row[j] == '1') ? h[j] + 1 : 0;
            best = max(best, histArea(h));
        }
        return best;
    }
};
