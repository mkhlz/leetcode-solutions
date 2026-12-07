// potd: 2020-05-13, 2022-02-18, 2024-04-11 (3x)
// meta: difficulty=medium, ac=38.1%, tags=string, stack, greedy, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;
        for (char c : num) {
            while (!st.empty() && k > 0 && st.back() > c) {
                st.pop_back();
                --k;
            }
            if (!st.empty() || c != '0') st.push_back(c);
        }
        while (!st.empty() && k-- > 0) st.pop_back();
        return st.empty() ? "0" : st;
    }
};
