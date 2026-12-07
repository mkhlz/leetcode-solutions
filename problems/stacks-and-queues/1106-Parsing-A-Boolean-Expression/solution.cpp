// potd: 2024-10-20
// meta: difficulty=hard, ac=69.9%, tags=string, stack, recursion
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char> st;
        for (char c : expression) {
            if (c == ',' || c == '(') continue;
            if (c != ')') {
                st.push(c);
            } else {
                bool hasT = false, hasF = false;
                while (st.top() == 't' || st.top() == 'f') {
                    if (st.top() == 't') hasT = true;
                    else hasF = true;
                    st.pop();
                }
                char op = st.top(); st.pop();
                bool val = (op == '!') ? !hasT : (op == '&' ? !hasF : hasT);
                st.push(val ? 't' : 'f');
            }
        }
        return st.top() == 't';
    }
};
