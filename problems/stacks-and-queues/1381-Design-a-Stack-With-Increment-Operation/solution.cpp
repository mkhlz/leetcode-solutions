// potd: 2024-09-30
// meta: difficulty=medium, ac=79.9%, tags=array, stack, design
#include <bits/stdc++.h>
using namespace std;

class CustomStack {
    int cap;
    vector<int> st, inc;

public:
    CustomStack(int maxSize) : cap(maxSize) {}

    void push(int x) {
        if ((int)st.size() < cap) {
            st.push_back(x);
            inc.push_back(0);
        }
    }

    int pop() {
        if (st.empty()) return -1;
        int i = (int)st.size() - 1;
        int val = st[i] + inc[i];
        if (i > 0) inc[i - 1] += inc[i];
        st.pop_back();
        inc.pop_back();
        return val;
    }

    void increment(int k, int val) {
        int idx = min(k, (int)st.size()) - 1;
        if (idx >= 0) inc[idx] += val;
    }
};
