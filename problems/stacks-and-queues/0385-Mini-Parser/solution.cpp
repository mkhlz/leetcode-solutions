// meta: difficulty=medium, ac=44.4%, tags=string, stack, depth-first-search
#include <bits/stdc++.h>
using namespace std;

class NestedInteger {
public:
    NestedInteger();
    NestedInteger(int value);
    void add(const NestedInteger& ni);
};

class Solution {
public:
    NestedInteger deserialize(string s) {
        if (s[0] != '[') return NestedInteger(stoi(s));
        stack<NestedInteger> st;
        int num = 0, sign = 1;
        bool hasNum = false;
        for (char c : s) {
            if (c == '[') {
                st.emplace();
            } else if (c == '-') {
                sign = -1;
            } else if (isdigit(c)) {
                num = num * 10 + (c - '0');
                hasNum = true;
            } else if (c == ',' || c == ']') {
                if (hasNum) {
                    st.top().add(NestedInteger(sign * num));
                    num = 0; sign = 1; hasNum = false;
                }
                if (c == ']' && st.size() > 1) {
                    NestedInteger top = st.top();
                    st.pop();
                    st.top().add(top);
                }
            }
        }
        return st.top();
    }
};
