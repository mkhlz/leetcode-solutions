// potd: 2021-09-11, 2022-11-20 (2x)
// lists: top-interview-150
// meta: difficulty=hard, ac=47.4%, tags=math, string, stack, recursion
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int calculate(string s) {
        stack<ll> st;
        ll res = 0, num = 0, sign = 1;
        for (char c : s) {
            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            } else if (c == '+' || c == '-') {
                res += sign * num;
                num = 0;
                sign = (c == '+') ? 1 : -1;
            } else if (c == '(') {
                st.push(res);
                st.push(sign);
                res = 0;
                sign = 1;
            } else if (c == ')') {
                res += sign * num;
                num = 0;
                res *= st.top(); st.pop();
                res += st.top(); st.pop();
            }
        }
        return res + sign * num;
    }
};
