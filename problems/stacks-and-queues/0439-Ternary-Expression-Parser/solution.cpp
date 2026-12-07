// meta: difficulty=medium, ac=62.8%, tags=string, stack, recursion
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string parseTernary(string expression) {
        stack<char> st;
        for (int i = (int)expression.size() - 1; i >= 0; --i) {
            char c = expression[i];
            if (!st.empty() && st.top() == '?') {
                st.pop(); // '?'
                char t = st.top(); st.pop();
                st.pop(); // ':'
                char f = st.top(); st.pop();
                st.push(c == 'T' ? t : f);
            } else {
                st.push(c);
            }
        }
        return string(1, st.top());
    }
};
