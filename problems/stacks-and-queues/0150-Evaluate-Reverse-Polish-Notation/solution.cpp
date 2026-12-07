// potd: 2021-05-25, 2022-12-17, 2024-01-30 (3x)
// lists: top-interview-150
// meta: difficulty=medium, ac=59.2%, tags=array, math, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for (const string& tok : tokens) {
            if (tok == "+" || tok == "-" || tok == "*" || tok == "/") {
                int b = st.top(); st.pop();
                int a = st.top(); st.pop();
                if (tok == "+") st.push(a + b);
                else if (tok == "-") st.push(a - b);
                else if (tok == "*") st.push(a * b);
                else st.push(a / b);
            } else {
                st.push(stoi(tok));
            }
        }
        return st.top();
    }
};
