// meta: difficulty=medium, ac=62.4%, tags=math, stack, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int clumsy(int n) {
        stack<int> st;
        st.push(n);
        int op = 0;
        for (int x = n - 1; x >= 1; --x) {
            if (op == 0) { st.top() *= x; }
            else if (op == 1) { st.top() /= x; }
            else if (op == 2) { st.push(x); }
            else { st.push(-x); }
            op = (op + 1) % 4;
        }
        int ans = 0;
        while (!st.empty()) { ans += st.top(); st.pop(); }
        return ans;
    }
};
