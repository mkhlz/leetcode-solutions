// potd: 2020-05-19, 2022-11-09 (2x)
// lists: leetcode-75
// meta: difficulty=medium, ac=70.1%, tags=stack, design, monotonic-stack, data-stream
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

class StockSpanner {
    stack<pii> st; // {price, span}

public:
    StockSpanner() {}

    int next(int price) {
        int span = 1;
        while (!st.empty() && st.top().first <= price) {
            span += st.top().second;
            st.pop();
        }
        st.push({price, span});
        return span;
    }
};
