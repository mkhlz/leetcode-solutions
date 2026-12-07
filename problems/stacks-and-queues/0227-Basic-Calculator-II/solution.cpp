// potd: 2020-11-24, 2021-12-25 (2x)
// meta: difficulty=medium, ac=47.4%, tags=math, string, stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int calculate(string s) {
        stack<int> st;
        int num = 0;
        char op = '+';
        for (int i = 0; i < (int)s.size(); ++i) {
            if (isdigit(s[i])) num = num * 10 + (s[i] - '0');
            if ((!isdigit(s[i]) && s[i] != ' ') || i == (int)s.size() - 1) {
                if (op == '+') st.push(num);
                else if (op == '-') st.push(-num);
                else if (op == '*') { int t = st.top(); st.pop(); st.push(t * num); }
                else if (op == '/') { int t = st.top(); st.pop(); st.push(t / num); }
                op = s[i];
                num = 0;
            }
        }
        int ans = 0;
        while (!st.empty()) { ans += st.top(); st.pop(); }
        return ans;
    }
};
