// meta: difficulty=hard, ac=53.6%, tags=math, string, stack, recursion
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
    ll eval(const string& s, int& i) {
        stack<ll> st;
        ll num = 0;
        char op = '+';
        for (; i < (int)s.size(); ++i) {
            char c = s[i];
            if (isdigit(c)) num = num * 10 + (c - '0');
            if (c == '(') { ++i; num = eval(s, i); }
            if ((!isdigit(c) && c != ' ') || i == (int)s.size() - 1) {
                if (op == '+') st.push(num);
                else if (op == '-') st.push(-num);
                else if (op == '*') { ll t = st.top(); st.pop(); st.push(t * num); }
                else if (op == '/') { ll t = st.top(); st.pop(); st.push(t / num); }
                op = c;
                num = 0;
                if (c == ')') break;
            }
        }
        ll sum = 0;
        while (!st.empty()) { sum += st.top(); st.pop(); }
        return sum;
    }

public:
    int calculate(string s) {
        int i = 0;
        return eval(s, i);
    }
};
