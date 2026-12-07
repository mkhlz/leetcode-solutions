// potd: 2020-04-10, 2021-10-25 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=58.9%, tags=stack, design
#include <bits/stdc++.h>
using namespace std;

class MinStack {
    stack<pair<int, int>> st; // {val, min_so_far}

public:
    MinStack() {}

    void push(int val) {
        int curMin = st.empty() ? val : min(val, st.top().second);
        st.push({val, curMin});
    }

    void pop() {
        st.pop();
    }

    int top() {
        return st.top().first;
    }

    int getMin() {
        return st.top().second;
    }
};
